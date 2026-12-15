// 功能：QSharedPointer 控制块释放实例：弱引用计数归零时执行 deleter，强引用计数归零时 operator_delete 控制块。
// 名称：FUN_0006656c
// 地址：0x6656c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0006656c(int *param_1)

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
