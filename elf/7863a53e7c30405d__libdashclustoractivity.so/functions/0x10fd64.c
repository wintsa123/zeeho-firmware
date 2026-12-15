// 功能：Qt 共享指针引用计数释放函数：先递减扩展计数，归零时调用保存的自定义删除器，再递减基计数并在归零时释放控制块。
// 名称：FUN_0010fd64
// 地址：0x10fd64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0010fd64(int *param_1)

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
