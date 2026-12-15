// 功能：QSharedPointer 共享控制块释放：弱引用计数归零时调用自定义删除器，强引用计数归零时 operator_delete 控制块。
// 名称：FUN_00033a62
// 地址：0x33a62
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00033a62(int *param_1)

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
