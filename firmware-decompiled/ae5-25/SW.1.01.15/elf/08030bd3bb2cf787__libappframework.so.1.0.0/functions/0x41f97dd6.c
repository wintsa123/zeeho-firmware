// 功能：QSharedPointer 引用计数双递增辅助：对外部引用数据对象的强/弱两个原子计数各执行一次 ref。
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
