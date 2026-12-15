// 功能：QSharedPointer 引用计数双递增辅助：强引用计数与弱引用计数各加一。
// 名称：FUN_41f985f0
// 地址：0x41f985f0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f985f0(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
