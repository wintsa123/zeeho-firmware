// 功能：Qt 引用计数析构辅助；先对 param_1+1 的原子计数递减，归零时调用 param_1[2] 保存的回调，再对 param_1 处计数递减，归零后 operator_delete 释放对象。
// 名称：FUN_0010e848
// 地址：0x10e848
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0010e848(int *param_1)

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
