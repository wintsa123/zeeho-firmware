// 功能：QPainter：绘制 Line。
// 名称：drawLine
// 地址：0x870cc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QPainter::drawLine(QPointF const&, QPointF const&) */

void __thiscall QPainter::drawLine(QPainter *this,QPointF *param_1,QPointF *param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_18 = *(undefined4 *)param_1;
  uStack_14 = *(undefined4 *)(param_1 + 4);
  uStack_10 = *(undefined4 *)param_2;
  uStack_c = *(undefined4 *)(param_2 + 4);
  QPainter::drawLines((QLineF *)this,(int)&local_18);
  return;
}
