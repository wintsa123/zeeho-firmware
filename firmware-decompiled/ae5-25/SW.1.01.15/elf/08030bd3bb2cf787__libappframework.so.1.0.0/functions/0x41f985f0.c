// 功能：功能未能确认；可见调用方 QSharedPointer::QSharedPointer。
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
