// 功能：实现 easingCurve：处理相关业务逻辑；调用 QVariantAnimation::easingCurve、QEasingCurve::QEasingCurve，返回处理结果。
// 名称：easingCurve
// 地址：0x414d5ab4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::easingCurve() const */

void QVariantAnimation::easingCurve(void)

{
  QEasingCurve *in_r0;
  int in_r1;

  QEasingCurve::QEasingCurve(in_r0,(QEasingCurve *)(*(int *)(in_r1 + 4) + 0xb0));
  return;
}
