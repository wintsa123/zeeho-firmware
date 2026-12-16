// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41923cd6
// 地址：0x41923cd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41923cd6(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  QPersistentModelIndex *this;
  undefined4 *puVar1;
  QPersistentModelIndex *pQVar2;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    this = operator_new(8);
    puVar1 = puVar1 + 1;
    pQVar2 = (QPersistentModelIndex *)*puVar1;
    QPersistentModelIndex::QPersistentModelIndex(this,pQVar2);
    QPersistentModelIndex::QPersistentModelIndex(this + 4,pQVar2 + 4);
    *param_1 = this;
  }
  return;
}
