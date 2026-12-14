// 功能：QString 指针数组区间拷贝：逐个复制 QString 数据指针并调用 QtPrivate::RefCount::ref 增加引用。
// 名称：FUN_41f98636
// 地址：0x41f98636
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f98636(undefined4 *param_1,undefined4 *param_2,int param_3)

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
