// 功能：QTapAndHoldGesture：设置 Timeout。
// 名称：setTimeout
// 地址：0x4188c11e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTapAndHoldGesture::setTimeout(int) */

void QTapAndHoldGesture::setTimeout(int param_1)

{
  DAT_41a3a3fc = param_1;
  return;
}
