// 功能：功能未能确认；可见调用方 QSharedPointer::QSharedPointer。
// 名称：FUN_41fa2e38
// 地址：0x41fa2e38
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fa2e38(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
