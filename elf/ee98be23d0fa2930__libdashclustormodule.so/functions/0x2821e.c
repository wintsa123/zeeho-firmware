// 功能：释放 QSharedPointer 外部引用计数控制块：递减弱/强计数，强引用归零时调用自定义 deleter。
// 名称：FUN_0002821e
// 地址：0x2821e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_0002821e(int *param_1)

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
