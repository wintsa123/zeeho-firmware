// 功能：QSharedPointer 控制块释放辅助：先递减自定义析构回调计数并在归零时调用回调销毁被管理对象，再递减对象引用计数，归零时 operator_delete 释放控制块。
// 名称：FUN_000392a0
// 地址：0x392a0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_000392a0(int *param_1)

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
