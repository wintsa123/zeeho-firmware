// 功能：QList 节点复制辅助：把源区间 [param_3,param_2) 逐个元素复制到目标区间并调用 RefCount::ref 递增共享引用。
// 名称：FUN_0012ad78
// 地址：0x12ad78
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0012ad78(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  RefCount *this;
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = puVar1 + 1;
    this = (RefCount *)*puVar1;
    *param_1 = this;
    QtPrivate::RefCount::ref(this);
  }
  return;
}
