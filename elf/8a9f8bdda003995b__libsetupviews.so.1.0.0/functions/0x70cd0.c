// 功能：Qt 共享指针外部计数块释放：弱计数归零调用销毁回调，强计数归零释放内存。
// 名称：FUN_00070cd0
// 地址：0x70cd0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00070cd0(int *param_1)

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
