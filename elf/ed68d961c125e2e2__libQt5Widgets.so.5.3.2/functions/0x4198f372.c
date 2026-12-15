// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：boundingRectFor
// 地址：0x4198f372
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::boundingRectFor(QRectF const&) const */

void QGraphicsDropShadowEffect::boundingRectFor(QRectF *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x4198f37e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x58) + 0x30))();
  return;
}
