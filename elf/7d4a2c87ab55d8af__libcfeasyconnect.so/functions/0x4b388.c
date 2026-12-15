// 功能：QSharedPointer 控制块释放的实例：递减弱引用、必要时调 deleter，再递减强引用并释放控制块。
// 名称：FUN_0004b388
// 地址：0x4b388
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0004b388(int *param_1)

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
