// 功能：QSharedPointer 控制块释放的实例：弱引用归零时调用 deleter，强引用归零时释放控制块。
// 名称：FUN_00052fb0
// 地址：0x52fb0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00052fb0(int *param_1)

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
