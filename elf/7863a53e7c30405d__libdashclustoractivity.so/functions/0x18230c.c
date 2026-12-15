// 功能：QSharedPointer 控制块释放/删除器（variant）：强引用计数归零时调用自定义 deleter，弱引用计数归零时 operator_delete 控制块。
// 名称：FUN_0018230c
// 地址：0x18230c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0018230c(int *param_1)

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
