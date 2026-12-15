// 功能：对传入控制块的前两个 32 位引用计数分别执行原子递增。
// 名称：FUN_00140ba4
// 地址：0x140ba4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00140ba4(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
