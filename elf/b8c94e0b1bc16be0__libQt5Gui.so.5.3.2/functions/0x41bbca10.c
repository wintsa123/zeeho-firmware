// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x41bbca10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::clone() const */

QStandardItem * __thiscall QStandardItem::clone(QStandardItem *this)

{
  QStandardItem *this_00;

  this_00 = operator_new(8);
  QStandardItem(this_00,this);
  return this_00;
}
