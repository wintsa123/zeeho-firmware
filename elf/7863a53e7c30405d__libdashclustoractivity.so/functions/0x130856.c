// 功能：QPainterPath::lineTo(float,float)：该重载的转发跳板，直接把参数整理为点对象在 r0 中尾调用 QPainterPath::lineTo(const QPointF&) 追加直线段（反编译仅显示尾调用 in_r0）。
// 名称：lineTo
// 地址：0x130856
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainterPath::lineTo(float, float) */

void QPainterPath::lineTo(float param_1,float param_2)

{
  QPointF *in_r0;

  QPainterPath::lineTo(in_r0);
  return;
}
