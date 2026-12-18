#include <gb/gb.h>
#include <gb/cgb.h>
#include <stdint.h>

// LAST WILL
typedef uint8_t U;
typedef int8_t S;
#define N 6
#define SHOTS 14
#define C RGB
const palette_color_t bg[]={
 C(2,2,6),C(7,6,13),C(15,13,19),C(31,29,24),
 C(3,3,8),C(5,5,11),C(8,7,14),C(14,10,17),
 C(3,3,8),C(9,6,15),C(20,11,17),C(31,23,7),
 C(2,2,6),C(11,3,10),C(30,6,10),C(31,18,17),
 C(2,2,6),C(2,8,14),C(6,21,23),C(14,31,29),
 C(3,3,8),C(4,6,11),C(7,9,15),C(11,16,19),
 C(3,3,8),C(7,4,9),C(11,6,12),C(17,8,11)
};
const palette_color_t ob[]={
 0,C(1,1,4),C(9,18,31),C(31,31,29),
 0,C(3,1,6),C(28,5,10),C(31,21,14),
 0,C(2,1,5),C(18,6,26),C(31,21,31),
 0,C(1,1,4),C(27,10,4),C(31,26,9),
 0,C(0,5,10),C(3,22,23),C(19,31,31),
 0,C(10,2,4),C(31,30,26),C(31,31,31),
 0,C(1,1,5),C(21,12,2),C(31,30,11),
 0,C(1,1,5),C(31,5,9),C(31,30,30)
};
const U font[][7]={
 {14,17,17,31,17,17,17},{30,17,17,30,17,17,30},{15,16,16,16,16,16,15},
 {30,17,17,17,17,17,30},{31,16,16,30,16,16,31},{31,16,16,30,16,16,16},
 {15,16,16,23,17,17,15},{17,17,17,31,17,17,17},{14,4,4,4,4,4,14},
 {7,2,2,2,2,18,12},{17,18,20,24,20,18,17},{16,16,16,16,16,16,31},
 {17,27,21,21,17,17,17},{17,25,25,21,19,19,17},{14,17,17,17,17,17,14},
 {30,17,17,30,16,16,16},{14,17,17,17,21,18,13},{30,17,17,30,20,18,17},
 {15,16,16,14,1,1,30},{31,4,4,4,4,4,4},{17,17,17,17,17,17,14},
 {17,17,17,17,17,10,4},{17,17,17,21,21,27,17},{17,17,10,4,10,17,17},
 {17,17,10,4,4,4,4},{31,1,2,4,8,16,31},
 {14,17,19,21,25,17,14},{4,12,4,4,4,4,14},{14,17,1,6,8,16,31},
 {30,1,1,14,1,1,30},{2,6,10,18,31,2,2},{31,16,30,1,1,17,14},
 {6,8,16,30,17,17,14},{31,1,2,4,8,8,8},{14,17,17,14,17,17,14},
 {14,17,17,15,1,2,12},{0,4,4,31,4,4,0},{0,1,2,4,8,16,0},
 {0,0,0,31,0,0,0},{4,4,4,4,4,0,4}
};
// Each row encodes four ink levels
const char *tiles[]={
"2222222222222222222222222222222222222222222222222222222222222222",
"1222222221222222222222222222222222222322222222222222222222222222",
"1111111112222222122222221222222212222222122222221222222212222222",
"0333333002222221022222210222222102222221022111110111111100000000",
"1111111113333311132222111323321113233211132222111111111110000000",
"0000000000222000023332000233320002232200002220000011100000010000",
"0000000002200220232222222322222222222222022222200022220000022000",
"0000000001100110111111111111111111111111011111100011110000011000",
"0000000000300300000330000033330003333330030330300030030000000000",
"0000000000003000000320000032300003230000033000000300000000000000",
"0000000000030000002320000233320002232200022222000011100000111100"
};
const char *actors[]={
"0000000000000000"
"0000000111100000"
"0000011333311000"
"0000133333333100"
"0001323333332310"
"0001231111113210"
"0001231311313210"
"0001231311313210"
"0011231111113210"
"0122122333322100"
"0121122123122110"
"0110123122121310"
"0000112222221100"
"0000133111331000"
"0000111000111000"
"0000000000000000",
"0000000000000000"
"0000000000000000"
"0000000000000000"
"0000000000000000"
"0000011111100000"
"0001122222211000"
"0012332222222100"
"0013322222222100"
"0122212222122210"
"0122231221322210"
"0122233223322210"
"0122222222221210"
"0012121111212100"
"0001100000111000"
"0000000000000000"
"0000000000000000",
"0000000110000000"
"0000011221100000"
"0100122222210010"
"0121223333221210"
"0122233333322210"
"0012313333132100"
"0001311331131000"
"0001311331131000"
"0000133333310000"
"0000013131100000"
"0000121111210000"
"0001222112221000"
"0001211001121000"
"0001100000011000"
"0000000000000000"
"0000000000000000",
"0010000000000100"
"0011000000001100"
"0013111111113100"
"0013322222233100"
"0012332332332100"
"0012223333222100"
"0001212332121000"
"0001331331331000"
"0000133113310000"
"0001122222211000"
"0012211111122100"
"0013102222013100"
"0011011111101100"
"0000131001310000"
"0000110000110000"
"0000000000000000",
"0000000110000000"
"0100101331010010"
"0131313333131310"
"0133333223333310"
"0012222332222100"
"0013333333333100"
"0012111111112100"
"0012133113312100"
"0012112112112100"
"0123311111133210"
"0132231221322310"
"0122223333222210"
"0122221331222210"
"0122111221112210"
"0111000110001110"
"0000000000000000"
};
const char *casts[]={
"0000111000013310001331000133100013310000131000001100000000000000",
"0000000000000000011111101333333112222211011111000000000000000000",
"0011110001333310132222311323323113233231132222310133331000111100",
"0000000000011000001331000133331001333310001331000001100000000000",
"0003000000030000000300003333333000030000000300000003000000000000"
};
U data[16];
void encode(const char *s,U step){
 U i,j,a,b,c;
 for(i=0;i<8;i++){
  a=b=0;
  for(j=0;j<8;j++){c=s[j]-48;a=(a<<1)|(c&1);b=(b<<1)|(c>>1);}
  data[i*2]=a;data[i*2+1]=b;s+=step;
 }
}
void art(void){
 U i,j;
 set_bkg_data(0,1,data);
 for(i=0;i<40;i++){
  for(j=0;j<7;j++)data[j*2]=data[j*2+1]=font[i][j]<<2;
  set_bkg_data(i+1,1,data);
 }
 for(i=0;i<11;i++){encode(tiles[i],8);set_bkg_data(41+i,1,data);}
 for(i=0;i<5;i++){
  for(j=0;j<4;j++){encode(actors[i]+(j&1)*128u+(j>>1)*8,16);set_sprite_data(64+i*4+j,1,data);}
  encode(casts[i],8);set_sprite_data(84+i*2,1,data);
  for(j=0;j<16;j++)data[j]=0;
  set_sprite_data(85+i*2,1,data);
 }
}
void tile(U x,U y,U n,U p){
 set_bkg_tile_xy(x,y,n);VBK_REG=1;set_bkg_tile_xy(x,y,p);VBK_REG=0;
}
void say(U y,const char*s,U p){
 U i=0,c,x;
 while(s[i])i++;
 x=(20-i)/2;
 for(i=0;i<x;i++)tile(i,y,0,0);
 while((c=*s++))tile(i++,y,c>=65?c-64:c>=48?c-21:c=='+'?37:c=='/'?38:c=='-'?39:c=='!'?40:0,p);
 while(i<20)tile(i++,y,0,0);
}
U o;
void spr(U x,U y,U n,U p){
 set_sprite_tile(o,n);set_sprite_prop(o,p);move_sprite(o++,x+4,y+12);
}
void actor(U x,U y,U n,U p,U flip){
 U t=64+n*4;
 if(flip)p|=S_FLIPX;
 spr(x-4,y-4,t+(flip?2:0),p);
 spr(x+4,y-4,t+(flip?0:2),p);
}
void enddraw(void){while(o<40)hide_sprite(o++);o=0;}
void tone(uint16_t freq,U env,U duty){
 NR21_REG=duty;NR22_REG=env;NR23_REG=freq;NR24_REG=128|(freq>>8);
}
void thud(U v){
 NR41_REG=0;NR42_REG=v;NR43_REG=0x44;NR44_REG=0x80;
}
typedef struct{U x,y,hp,type,timer,hit;S dx,dy;} Mob;
typedef struct{U x,y,life,kind,mask;S dx,dy;} Shot;
Mob mobs[N];
Shot shots[SHOTS];
U px,py,hp,room,inv,face,left,cd,tm,seed,stage,keys,tap,last,clock8,choice,best;
U hx[64],hy[64],ha[64],idx,ghost,gx,gy,stock,flash,boomX,boomY;
U power[6],curse,cx,cy;
U roll(void){seed=seed*5+17;return seed;}
U dist(U a,U b){return a<b?b-a:a-b;}
U bound(U a,U l,U h){return a>245||a<l?l:a>h?h:a;}
S sign(U a,U b){return a<b?-1:a>b?1:0;}
S vx,vy;
void aim(U x,U y,U a,U b,U speed){
 U w=dist(x,a),h=dist(y,b);
 vx=sign(a,x)*speed;vy=sign(b,y)*speed;
 if(!w&&!h)vy=speed;
 else if(w>h)vy=(int16_t)vy*h/w;
 else vx=(int16_t)vx*w/h;
}
void shot(U x,U y,U k,S dx,S dy){
 U i;
 Shot *s=shots;
 for(i=0;i<SHOTS;i++,s++)if(!s->life){
  s->x=x;s->y=y;s->dx=dx;s->dy=dy;s->life=k==2?95:28;s->kind=k;s->mask=0;return;
 }
}
void fire(U x,U y,U k){
 U i,d,b=255,a=80,c=20;
 Mob*m=mobs;
 for(i=0;i<N;i++,m++)if(m->hp){
  d=dist(x,m->x)+dist(y,m->y);
  if(d<b){b=d;a=m->x;c=m->y;}
 }
 aim(x,y,a,c,5);
 shot(x,y,k,vx,vy);
 if(k){
  shot(x,y,k,vx-vy/2,vy+vx/2);
  shot(x,y,k,vx+vy/2,vy-vx/2);
 }
 if(!k&&power[3])shot(x,y,k,-vx,-vy);
 tone(k?1830:1630,0x82,0x80);
}
void hud(void){
 U i;
 for(i=0;i<6;i++)tile(i,0,hp>i?47:48,3);
 tile(7,0,18,0);tile(8,0,27+room,2);tile(9,0,38,0);tile(10,0,35,0);
 tile(12,0,2,4);
 for(i=0;i<6;i++)tile(i+13,0,(ghost?ghost:stock)>i*10?46:48,ghost?2:4);
}
void draw(void){
 U i,p;
 Mob*m=mobs;
 Shot*s=shots;
 if(!inv||(inv&2))actor(px,py,0,inv>30?5:0,face);
 if(ghost)actor(gx,gy,0,4,gx>80);
 for(i=0;i<N;i++,m++)if(m->hp){
  p=m->type;
  if(m->hit||((p==3||p==4)&&m->timer<12&&(tm&2)))p=5;
  actor(m->x,m->y+((tm+i*3)&8?0:1),m->type,p,m->x>px);
 }
 for(i=0;i<SHOTS;i++,s++)if(s->life){
  if(s->kind==2)spr(s->x,s->y,88,7);
  else spr(s->x,s->y,84+(tm&1)*2,(s->kind?4:6)|(tm&2?S_FLIPX:0));
 }
 if(flash){
  i=12-flash;
  spr(boomX-i,boomY,92,6);spr(boomX+i,boomY,92,6);
  spr(boomX,boomY-i,92,6);spr(boomX,boomY+i,92,6);
  --flash;
 }
 enddraw();
}
void harm(void){
 if(inv)return;
 hp--;inv=39;thud(0xf4);tone(350,0xe3,0x40);hud();
}
void missiles(void){
 U i,j,d,bit;
 Mob*m;
 Shot*s=shots;
 for(i=0;i<SHOTS;i++,s++)if(s->life){
  s->life--;
  if(s->kind!=2&&s->life<=14){
   if(s->life==14)s->mask=0;
   aim(s->x,s->y,s->kind?gx:px,s->kind?gy:py,6);
   s->dx=vx;s->dy=vy;
  }
  s->x+=s->dx;s->y+=s->dy;
  if(s->x<5||s->x>155||s->y<13||s->y>132){
   if(s->kind!=2&&s->life>14){
    s->life=15;s->x=bound(s->x,6,154);s->y=bound(s->y,14,131);
   }else s->life=0;
   continue;
  }
  if(s->kind==2){
   if(dist(px,s->x)<7&&dist(py,s->y)<7){harm();s->life=0;}
   continue;
  }
  m=mobs;
  for(j=0,bit=1;j<N;j++,bit<<=1,m++){
   if(!m->hp||(s->mask&bit)||dist(m->x,s->x)>9||dist(m->y,s->y)>9)continue;
   s->mask|=bit;m->hit=3;
   d=1+power[0]+s->kind;
   if(m->hp>d){m->hp-=d;thud(0x81);}
   else{
    m->hp=0;left--;tone(1950,0xb2,0x40);thud(0xa2);
    flash=9;boomX=m->x;boomY=m->y;
   }
  }
 }
}
void enemies(void){
 U i,t;
 Mob*m=mobs;
 for(i=0;i<N;i++,m++)if(m->hp){
  t=m->type;
  if(m->hit)m->hit--;
  if(m->timer)m->timer--;
  if(t==1){
   if(!m->hit&&(room>4||tm%4!=0)){
    m->x+=sign(px,m->x);m->y+=sign(py,m->y);
   }
  }else if(t==2){
   if(!m->timer){
    aim(m->x,m->y,px,py,2);shot(m->x,m->y,2,vx,vy);
    m->timer=room<5?57:42;tone(1230,0x63,0);
   }
   if(!(tm&1)){
    m->x+=sign(py,m->y);m->y-=sign(px,m->x);
   }
  }else{
   if(m->timer==12){
    aim(m->x,m->y,px,py,t==3?4:3);m->dx=vx;m->dy=vy;
    tone(1470,0x74,0);
   }
   if(!m->timer){
    m->timer=t==3?49:39;
    m->hit=0;
    if(t==4){
     aim(m->x,m->y,px,py,2);
     shot(m->x,m->y,2,vx,vy);shot(m->x,m->y,2,-vx,-vy);
     shot(m->x,m->y,2,-vy,vx);shot(m->x,m->y,2,vy,-vx);
     thud(0xd2);
    }
   }else if(m->timer>=(t==3?33:21)){
    m->x+=m->dx;m->y+=m->dy;
   }else if(m->timer>12&&!(tm&1)){
    m->x+=sign(px,m->x);m->y+=sign(py,m->y);
   }
  }
  m->x=bound(m->x,14,146);m->y=bound(m->y,24,119);
  if(dist(m->x,px)<11&&dist(m->y,py)<11)harm();
 }
}
void arena(void){
 U i,x,y,p;
 Mob*m=mobs;
 enddraw();
 for(y=1;y<=16;y++)for(x=0;x<20;x++){
  p=room<4?1:room<7?5:6;
  if(y==1||y==16||!x||x==19)tile(x,y,(x+y)%4?44:45,0);
  else if((x==1||x==18)&&(y==3||y==14))tile(x,y,51,2);
  else tile(x,y,roll()%8==0?42:(x+y)%3?41:43,p);
 }
 curse=54;px=80;py=78;face=cd=inv=idx=stock=ghost=flash=tm=0;
 left=room==8?5:room<4?room+2:6;
 for(i=0;i<N;i++,m++){
  m->hp=0;
  if(i>=left)continue;
  m->x=i<4?(i&1?130:18)+(roll()>>4):65+(roll()>>3);
  m->y=i<4?(i&2?104:24)+(roll()>>4):i==4?26:116;
  m->type=room==8&&i==4?4:room==1?1:1+(roll()>>3)%(room==2?2:3);
  if(i==0&&room>=2)m->type=2;
  if(i==1&&room>=3)m->type=3;
  m->hp=room==8&&i==4?55:room==1?3:2+room/2;
  m->timer=23+i*6;m->hit=m->dx=m->dy=0;
 }
 for(i=0;i<SHOTS;i++)shots[i].life=0;
 hud();draw();
 say(17,room==1?"HOLD A  SLAY ALL":room==8?"BREAK THE CROWN":"DODGE THE ! MARKS",2);
 tone(1440,0xa3,0x40);stage=1;
}
void forked(void){
 enddraw();tone(1870,0xc5,0x40);
 choice=(roll()>>2)%6;
 while(power[choice]&&(choice>=2||power[choice]>=2))choice=(choice+1)%6;
 say(4,"ROOM CLEARED",4);
 say(6,"A   MEND +2 HP",3);
 say(8,choice==0?"B   +1 DAMAGE":choice==1?"B   FASTER FIRE":choice==2?"B   SWIFT FEET":choice==3?"B   BACK BLADE":choice==4?"B   FREE GHOST":"B   THORN ARMOR",2);
 say(10,choice==5?"PULSE WHEN HIT":choice==4?"NO BLOOD COST":"",0);
 say(13,room==7?"NEXT   THE KING":"CHOOSE YOUR GIFT",0);
 say(17,"A HEAL    B RELIC",0);
 stage=2;
}
void finish(void){
 enddraw();
 if(room>best)best=room;
 hud();say(5,hp?"CROWN SHATTERED":"YOUR WILL ENDS",hp?2:3);
 say(7,hp?(power[4]?"THE DEAD REIGN":"DAWN RETURNS"):"FALLEN HEIR",4);
 say(10,"BEST ROOM  0",0);tile(15,10,27+best,2);
 say(12,"START   RETRY",2);
 say(17,"LAST WILL",0);
 tone(hp?1900:480,0xf7,0x80);stage=3;
}
// The king marks the floor before striking. Echoes can safely stand in the seal.
void seal(U n,U p){
 U x,y;
 for(x=cx-1;x<=cx+1;x++)for(y=cy-1;y<=cy+1;y++)
  tile(x,y,n,p);
}
void hunt(void){
 if(room<2)return;
 curse--;
 if(curse==21){
  cx=bound(px>>3,2,17);cy=bound(py>>3,3,14);
  seal(40,3);tone(1050,0xa3,0x80);
 }else if(curse==10){
  seal(40,2);tone(1450,0xa3,0x80);
 }else if(curse==4){
  seal(49,3);thud(0xc2);
  if(dist(px,cx*8+4)<14&&dist(py,cy*8+4)<14)harm();
 }else if(!curse){
  seal(41,room<4?1:room<7?5:6);curse=room==8?42:68;
 }
}
void fight(void){
 U i,r=2+(power[2]&&!(tm&1));
 tm++;
 if(inv)inv--;
 if(cd)cd--;
 if(keys&J_LEFT){px-=r;face=1;}
 if(keys&J_RIGHT){px+=r;face=0;}
 if(keys&J_UP)py-=r;
 if(keys&J_DOWN)py+=r;
 px=bound(px,14,146);py=bound(py,24,119);
 if((tap&J_B)&&!ghost&&stock==64&&(hp>1||power[4])){
  if(!power[4])hp--;
  ghost=64;inv=28;
  for(i=0;i<SHOTS;i++)if(shots[i].kind==2)shots[i].life=0;
  thud(0xe3);say(17,"ECHO   TRIPLE FIRE",4);
 }
 if(ghost){
  gx=hx[idx];gy=hy[idx];if(ha[idx]||!(ghost&15))fire(gx,gy,1);
  ghost--;stock=0;
  if(!ghost)say(17,"CHARGE GHOST",4);
 }else if(stock<64){
  stock++;
  if(stock==64)say(17,power[4]?"B  FREE GHOST":"B  GHOST -1 HP",4);
 }
 hx[idx]=px;hy[idx]=py;
 ha[idx]=!cd&&(keys&J_A);
 if(ha[idx]){fire(px,py,0);cd=14-3*power[1];}
 idx=(idx+1)&63;
 if(!(tm&7)){
  hud();
  if(room==8)for(i=0;i<11;i++)tile(4+i,1,mobs[4].hp>i*5?47:48,3);
 }
 hunt();enemies();missiles();
 if(power[5]&&inv==39){
  shot(px,py,0,5,0);shot(px,py,0,-5,0);shot(px,py,0,0,5);shot(px,py,0,0,-5);
 }
 draw();
 if(!hp)finish();
 else if(!left){
  hud();
  if(room==8)finish();else forked();
 }
}
void main(void){
 U i;
 DISPLAY_OFF;
 SPRITES_8x16;
 set_bkg_palette(0,7,bg);set_sprite_palette(0,8,ob);
 art();fill_bkg_rect(0,0,20,18,0);
 NR52_REG=128;NR50_REG=0x77;NR51_REG=0xff;
 say(1,"LAST WILL",2);
 say(6,"SLAY THE DEAD KING",0);
 say(7,"8 ROOMS",2);
 say(9,"HOLD A  CAST BLADE",0);
 say(10,"B  PAY 1 HEART",3);
 say(11,"ECHO LAST 2 SECS",4);
 say(14,"PRESS START",2);
 say(16,"D PAD  MOVE",0);
 SHOW_BKG;SHOW_SPRITES;DISPLAY_ON;
 while(1){
  vsync();vsync();clock8++;
  keys=joypad();tap=keys&~last;last=keys;
  if((stage==0||stage==3)&&(tap&(J_START|J_A))){
   seed=clock8;hp=6;room=1;
   for(i=0;i<6;i++)power[i]=0;
   arena();
  }else if(!stage){
   actor(51,32,0,4,0);actor(72,32+(clock8&8?1:0),0,0,0);
   actor(108,32,4,1,1);spr(90,32,84+(clock8&1)*2,6);enddraw();
  }else if(stage==1){
   if(tap&J_START){stage=4;say(17,"PAUSE  START RESUME",0);}
   else fight();
  }else if(stage==4){
   if(tap&J_START){say(17,"SLAY ALL",2);stage=1;}
  }else if(stage==2&&(tap&(J_A|J_B))){
   if(tap&J_A)hp=bound(hp+2,1,6);else power[choice]++;
   room++;arena();
  }
 }
}
