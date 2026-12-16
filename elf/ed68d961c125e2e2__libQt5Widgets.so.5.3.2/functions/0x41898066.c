// 功能：QStyle：绘制 ItemPixmap。
// 名称：drawItemPixmap
// 地址：0x41898066
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::drawItemPixmap(QPainter*, QRect const&, int, QPixmap const&) const */

void __thiscall
QStyle::drawItemPixmap(QStyle *this,QPainter *param_1,QRect *param_2,int param_3,QPixmap *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_68;
  int local_64;
  int local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  fVar3 = (float)QPixmap::devicePixelRatio();
  uVar1 = QGuiApplication::layoutDirection();
  QPixmap::size();
  fVar4 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = FUN_4187385a(fVar4 / fVar3);
  fVar4 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
  local_34 = FUN_4187385a(fVar4 / fVar3);
  local_38 = uVar2;
  alignedRect((QStyle *)&local_68,uVar1,param_3,(QPixmap *)&local_38,param_2);
  QRect::operator&((QRect *)&local_58,(QRect *)&local_68);
  local_38 = VectorSignedToFloat(local_58,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat((local_50 - local_58) + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_30 = 0xbf800000;
  fVar5 = (float)VectorSignedToFloat((local_4c - iStack_54) + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_2c = 0xbf800000;
  local_34 = VectorSignedToFloat(iStack_54,(byte)(in_fpscr >> 0x16) & 3);
  local_48 = VectorSignedToFloat(local_58 - local_68,(byte)(in_fpscr >> 0x16) & 3);
  local_44 = VectorSignedToFloat(iStack_54 - local_64,(byte)(in_fpscr >> 0x16) & 3);
  local_40 = VectorSignedToFloat((int)(fVar4 * fVar3),(byte)(in_fpscr >> 0x16) & 3);
  local_3c = VectorSignedToFloat((int)(fVar5 * fVar3),(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawPixmap((QRectF *)param_1,(QPixmap *)&local_38,(QRectF *)param_4);
  return;
}
