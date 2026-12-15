// 功能：QSharedPointer 引用计数释放：deref 对象计数到 0 时调用 deleter，deref 控制块计数到 0 时释放控制块。
// 名称：FUN_0002bf72
// 地址：0x2bf72
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_0002bf72(int *param_1)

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
