// 功能：QSharedPointer 控制块释放辅助：对两个引用计数 deref，归零时调用删除回调或 operator_delete。
// 名称：FUN_00162dd8
// 地址：0x162dd8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00162dd8(int *param_1)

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
