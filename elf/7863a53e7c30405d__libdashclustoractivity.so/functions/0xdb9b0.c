// 功能：QPainter：绘制 Pixmap。
// 名称：drawPixmap
// 地址：0xdb9b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainter::drawPixmap(QRect const&, QPixmap const&) */

void __thiscall QPainter::drawPixmap(QPainter *this,QRect *param_1,QPixmap *param_2)

{
  QRectF aQStack_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  QRectF::QRectF(aQStack_30,param_1);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  QPainter::drawPixmap((QRectF *)this,(QPixmap *)aQStack_30,(QRectF *)param_2);
  return;
}
