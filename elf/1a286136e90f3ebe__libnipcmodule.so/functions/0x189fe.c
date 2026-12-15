// 功能：Qt 共享指针控制块释放：先减弱引用计数并在归零时回调 deleter，再减强引用计数并在归零时释放控制块。
// 名称：FUN_000189fe
// 地址：0x189fe
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

void FUN_000189fe(int *param_1)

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
