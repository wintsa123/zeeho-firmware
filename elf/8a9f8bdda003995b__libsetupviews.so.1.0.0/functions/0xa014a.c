// 功能：QPainter：绘制 Image。
// 名称：drawImage
// 地址：0xa014a
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QPainter::drawImage(QPoint const&, QImage const&) */

void __thiscall QPainter::drawImage(QPainter *this,QPoint *param_1,QImage *param_2)

{
  uint in_fpscr;
  undefined4 local_10;
  undefined4 local_c;
  QImage *pQStack_8;

  local_10 = VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
  local_c = VectorSignedToFloat(*(undefined4 *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
  pQStack_8 = param_2;
  QPainter::drawImage((QPointF *)this,(QImage *)&local_10);
  return;
}
