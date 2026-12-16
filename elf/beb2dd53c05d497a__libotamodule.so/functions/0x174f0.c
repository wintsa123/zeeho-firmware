// 功能：释放 QSharedPointer 控制块：先递减强引用计数并在归零时调用对象删除器，再递减弱引用计数并在归零时释放控制块本身。
// 名称：FUN_000174f0
// 地址：0x174f0
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void FUN_000174f0(int *param_1)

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
