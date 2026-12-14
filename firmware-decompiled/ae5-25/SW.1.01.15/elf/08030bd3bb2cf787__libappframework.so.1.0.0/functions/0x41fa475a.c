// 功能：QSharedPointer 释放辅助：强引用归零时调用自定义删除器，控制块弱引用归零时释放控制块。
// 名称：FUN_41fa475a
// 地址：0x41fa475a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fa475a(int *param_1)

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
