// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_41f9d88a
// 地址：0x41f9d88a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f9d88a(int *param_1)

{
  bool bVar1;

  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1 + 1);
  if (!bVar1) {
    (*(code *)param_1[2])(param_1);
  }
  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1);
  if (bVar1) {
    return;
  }
  operator_delete(param_1);
  return;
}
