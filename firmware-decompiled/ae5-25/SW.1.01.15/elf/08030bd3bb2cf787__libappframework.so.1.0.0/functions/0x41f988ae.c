// 功能：QSharedPointer 外部引用数据析构辅助：先递减引用计数，归零时调用自定义删除器；再递减弱计数，归零时释放 ExternalRefCountData。
// 名称：FUN_41f988ae
// 地址：0x41f988ae
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f988ae(int *param_1)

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
