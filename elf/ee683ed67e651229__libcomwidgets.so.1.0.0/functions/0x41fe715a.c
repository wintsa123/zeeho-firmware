// 功能：QPainter：绘制 Image。
// 名称：drawImage
// 地址：0x41fe715a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QPainter::drawImage(QRect const&, QImage const&) */

void __thiscall QPainter::drawImage(QPainter *this,QRect *param_1,QImage *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_fpscr;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  QRectF aQStack_28 [16];

  QRectF::QRectF(aQStack_28,param_1);
  uVar1 = QImage::width();
  uVar2 = QImage::height();
  local_30 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  local_38 = 0;
  local_34 = 0;
  local_2c = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawImage(this,aQStack_28,param_2,&local_38,0);
  return;
}
