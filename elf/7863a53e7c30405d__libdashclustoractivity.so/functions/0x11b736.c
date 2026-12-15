// 功能：QPainter::translate：float 坐标平移重载的内部转发，实际进入以 QPointF 为参数的 QPainter::translate 实现。
// 名称：translate
// 地址：0x11b736
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainter::translate(float, float) */

void QPainter::translate(float param_1,float param_2)

{
  QPointF *in_r0;

  QPainter::translate(in_r0);
  return;
}
