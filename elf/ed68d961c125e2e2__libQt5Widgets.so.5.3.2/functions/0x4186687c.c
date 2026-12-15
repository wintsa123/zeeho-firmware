// 功能：通过过程链接表转发对 QPersistentModelIndex::operator.cast.to.QModelIndex& 的调用。
// 名称：operator.cast.to.QModelIndex&
// 地址：0x4186687c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QModelIndex * __thiscall
QPersistentModelIndex::operator_cast_to_QModelIndex_(QPersistentModelIndex *this)

{
  QModelIndex *pQVar1;

  pQVar1 = operator_cast_to_QModelIndex_(this);
  return pQVar1;
}
