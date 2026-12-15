// 功能：PlatformControl：设置 DimmerState。
// 名称：setDimmerState
// 地址：0x3f492
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::setDimmerState(bool) */

void PlatformControl::setDimmerState(bool param_1)

{
  (*(code *)&LAB_00030334)(*(undefined4 *)(param_1 + 8));
  return;
}
