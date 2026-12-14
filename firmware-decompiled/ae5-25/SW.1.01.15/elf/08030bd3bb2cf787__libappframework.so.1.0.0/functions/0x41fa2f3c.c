// 功能：QSharedPointer 释放辅助：强引用计数归零时调用自定义删除器，控制块弱引用归零时释放控制块自身。
// 名称：FUN_41fa2f3c
// 地址：0x41fa2f3c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fa2f3c(int *param_1)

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
