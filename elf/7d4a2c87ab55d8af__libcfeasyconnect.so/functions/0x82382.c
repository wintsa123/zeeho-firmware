// 功能：Qt 共享指针外部引用计数释放辅助：原子减计数，归零时调用删除器并释放控制块。
// 名称：FUN_00082382
// 地址：0x82382
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00082382(int *param_1)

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
