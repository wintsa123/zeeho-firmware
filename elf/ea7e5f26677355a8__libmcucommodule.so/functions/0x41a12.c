// 功能：由 0x41fb6 等调用，按目标区间逐项复制字符串数据指针，每复制一项就增加共享引用。
// 名称：FUN_00041a12
// 地址：0x41a12
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_00041a12(undefined4 *param_1,undefined4 *param_2,int param_3)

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
