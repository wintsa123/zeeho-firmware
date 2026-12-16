// 功能：QList<QString> 元素区间拷贝辅助：把源数组的 QString 数据指针逐个拷到目标并递增引用计数。
// 名称：FUN_0002f73c
// 地址：0x2f73c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_0002f73c(undefined4 *param_1,undefined4 *param_2,int param_3)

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
