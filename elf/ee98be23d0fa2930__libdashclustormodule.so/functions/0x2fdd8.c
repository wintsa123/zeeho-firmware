// 功能：QSharedPointer 引用计数释放辅助（析构路径）：递减弱引用计数，归零时调用自定义 deleter，再递减强引用计数归零时释放控制块。
// 名称：FUN_0002fdd8
// 地址：0x2fdd8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_0002fdd8(int *param_1)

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
