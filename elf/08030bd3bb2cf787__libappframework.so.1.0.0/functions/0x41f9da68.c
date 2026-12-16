// 功能：QSharedPointer 引用计数双递增辅助。
// 名称：FUN_41f9da68
// 地址：0x41f9da68
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f9da68(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
