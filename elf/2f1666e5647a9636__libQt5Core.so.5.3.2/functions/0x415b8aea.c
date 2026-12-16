// 功能：QEventDispatcherUNIX：注销 Timer。
// 名称：unregisterTimer
// 地址：0x415b8aea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::unregisterTimer(int) */

void QEventDispatcherUNIX::unregisterTimer(int param_1)

{
  (*(code *)&LAB_414ce6fc)(*(int *)(param_1 + 4) + 0x688);
  return;
}
