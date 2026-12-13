// 功能：功能未能确认；可见调用方 spappframework::ModuleProperty::getDependName。
// 名称：FUN_41f9d844
// 地址：0x41f9d844
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f9d844(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
