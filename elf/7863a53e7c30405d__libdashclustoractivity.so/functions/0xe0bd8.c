// 功能：FUN_000e0bd8：QList<QString> 元素拷贝辅助；把源区间(以 param_3 前 4 字节为起点)逐个指针拷贝到目标区间，并对每个 QString 调用 QtPrivate::RefCount::ref 增加引用计数。
// 名称：FUN_000e0bd8
// 地址：0xe0bd8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000e0bd8(undefined4 *param_1,undefined4 *param_2,int param_3)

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
