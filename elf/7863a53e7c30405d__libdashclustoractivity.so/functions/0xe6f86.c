// 功能：FUN_000e6f86(int*)：Qt 引用计数对象析构辅助；先对 param_1+4 原子递减，归零则调用 param_1[2] 处回调；再对 param_1 原子递减，归零则 operator_delete 释放对象。
// 名称：FUN_000e6f86
// 地址：0xe6f86
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000e6f86(int *param_1)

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
