// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41923c06
// 地址：0x41923c06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41923c06(undefined4 *param_1,QPersistentModelIndex *param_2)

{
  QPersistentModelIndex *this;

  this = operator_new(8);
  QPersistentModelIndex::QPersistentModelIndex(this,param_2);
  QPersistentModelIndex::QPersistentModelIndex(this + 4,param_2 + 4);
  *param_1 = this;
  return;
}
