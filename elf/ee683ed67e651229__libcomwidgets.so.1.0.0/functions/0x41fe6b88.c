// 功能：QPainter：绘制 Pixmap。
// 名称：drawPixmap
// 地址：0x41fe6b88
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QPainter::drawPixmap(QRect const&, QPixmap const&) */

void __thiscall QPainter::drawPixmap(QPainter *this,QRect *param_1,QPixmap *param_2)

{
  uint in_fpscr;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_30 = VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
  local_2c = VectorSignedToFloat(*(int *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
  local_28 = VectorSignedToFloat((*(int *)(param_1 + 8) - *(int *)param_1) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_20 = 0;
  local_24 = VectorSignedToFloat((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  QPainter::drawPixmap((QRectF *)this,(QPixmap *)&local_30,(QRectF *)param_2);
  return;
}
