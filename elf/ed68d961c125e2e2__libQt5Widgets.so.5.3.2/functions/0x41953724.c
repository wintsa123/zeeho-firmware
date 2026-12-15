// 功能：QGraphicsGridLayout：设置 VerticalSpacing。
// 名称：setVerticalSpacing
// 地址：0x41953724
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setVerticalSpacing(float) */

void QGraphicsGridLayout::setVerticalSpacing(float param_1)

{
  int *in_r0;

  QGridLayoutEngine::setSpacing(in_r0[1] + 0x8c,2);
                    /* WARNING: Could not recover jumptable at 0x4195373c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_r0 + 0x18))();
  return;
}
