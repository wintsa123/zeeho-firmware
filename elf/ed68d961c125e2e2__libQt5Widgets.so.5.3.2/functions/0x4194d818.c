// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x4194d818
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::clone() const */

QTableWidgetItem * __thiscall QTableWidgetItem::clone(QTableWidgetItem *this)

{
  QTableWidgetItem *this_00;

  this_00 = operator_new(0x18);
  QTableWidgetItem(this_00,this);
  return this_00;
}
