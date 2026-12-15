// 功能：DrawSOCBackground：更新 SOCBackground。
// 名称：updateSOCBackground
// 地址：0xeda34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSOCBackground::updateSOCBackground(double, double) */

void DrawSOCBackground::updateSOCBackground(double param_1,double param_2)

{
  int in_r0;

  *(float *)(in_r0 + 0x28) = (float)(param_1 + param_2);
  QGraphicsItem::update((QRectF *)(in_r0 + 8));
  return;
}
