// 功能：QSharedPointer 外部引用数据析构辅助：引用计数归零时触发自定义删除器，弱计数归零时释放数据块。
// 名称：FUN_41f9de40
// 地址：0x41f9de40
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f9de40(int *param_1)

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
