// 功能：功能未能确认；可见调用方 spappframework::WorkQueue::dequeueWork。
// 名称：FUN_41f97dd6
// 地址：0x41f97dd6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f97dd6(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
