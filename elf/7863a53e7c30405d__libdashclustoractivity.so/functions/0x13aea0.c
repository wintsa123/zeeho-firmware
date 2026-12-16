// 功能：QSharedPointer 数组区间复制辅助：将 [param_1,param_2) 区间逐元素从源数据指针复制并调用 RefCount::ref 增加引用计数。
// 名称：FUN_0013aea0
// 地址：0x13aea0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0013aea0(undefined4 *param_1,undefined4 *param_2,int param_3)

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
