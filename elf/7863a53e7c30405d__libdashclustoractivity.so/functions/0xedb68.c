// 功能：DrawSound：绘制 SoundProgressbar。
// 名称：drawSoundProgressbar
// 地址：0xedb68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSound::drawSoundProgressbar(QPainter*) */

void __thiscall DrawSound::drawSoundProgressbar(DrawSound *this,QPainter *param_1)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  QPen aQStack_38 [4];
  QPen aQStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  dVar1 = (double)VectorSignedToFloat(*(undefined4 *)(this + 0x20),(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = dVar1 * 15.5;
  if (232.5 < dVar1 * 15.5) {
    dVar2 = 232.5;
  }
  QPainter::save();
  QPen::QPen(aQStack_38);
  QPen::setWidth((int)aQStack_38);
  QColor::setRgb((int)&local_30,0xf1,0xf3,0xf5);
  QPen::setColor((QColor *)aQStack_38);
  QPen::setStyle(aQStack_38,1);
  QPen::setCapStyle(aQStack_38,0x20);
  QPainter::setPen((QPen *)param_1);
  local_30 = 0x3cc;
  local_2c = 0xb7;
  local_28 = 0x3cc;
  local_24 = 0x1a0;
  QPainter::drawLines((QLine *)param_1,(int)&local_30);
  QPen::QPen(aQStack_34);
  QPen::setWidth((int)aQStack_34);
  QColor::setRgb((int)&local_30,0xff,0xff,0xff);
  QPen::setColor((QColor *)aQStack_34);
  QPen::setStyle(aQStack_34,1);
  QPen::setCapStyle(aQStack_34,0x20);
  QPainter::setPen((QPen *)param_1);
  local_30 = 0x3cc;
  local_28 = 0x3cc;
  local_24 = 0x1a0;
  local_2c = (undefined4)(longlong)(416.0 - dVar2);
  QPainter::drawLines((QLine *)param_1,(int)&local_30);
  QPainter::restore();
  QPen::~QPen(aQStack_34);
  QPen::~QPen(aQStack_38);
  return;
}
