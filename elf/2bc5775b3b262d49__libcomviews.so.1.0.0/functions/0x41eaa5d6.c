// 功能：Qt 共享引用计数销毁助手：原子计数归零时调用回调并释放对象。
// 名称：FUN_41eaa5d6
// 地址：0x41eaa5d6
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41eaa5d6(int *param_1)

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
