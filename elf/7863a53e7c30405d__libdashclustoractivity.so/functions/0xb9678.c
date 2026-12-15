// 功能：QSharedPointer 引用计数释放：先对扩展引用计数（+4）做原子减一，计数归零则调用保存的自定义删除器；再对基引用计数做减一，归零则释放控制块。
// 名称：FUN_000b9678
// 地址：0xb9678
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000b9678(int *param_1)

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
