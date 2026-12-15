// 功能：QPainter：绘制 Line。
// 名称：drawLine
// 地址：0x130886
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainter::drawLine(QPoint const&, QPoint const&) */

void __thiscall QPainter::drawLine(QPainter *this,QPoint *param_1,QPoint *param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_18 = *(undefined4 *)param_1;
  uStack_14 = *(undefined4 *)(param_1 + 4);
  uStack_10 = *(undefined4 *)param_2;
  uStack_c = *(undefined4 *)(param_2 + 4);
  QPainter::drawLines((QLine *)this,(int)&local_18);
  return;
}
