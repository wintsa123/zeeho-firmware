// 功能：QList<QString> 元素引用复制辅助：把源数组(从 param_3-4 起)的 QString 数据指针复制到目标区间 [param_1,param_2) 并逐个 ref，用于 detach 扩容时搬移元素。
// 名称：FUN_421e5302
// 地址：0x421e5302
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_421e5302(undefined4 *param_1,undefined4 *param_2,int param_3)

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
