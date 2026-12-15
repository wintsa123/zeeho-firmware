// 功能：构造 QStandardItem 对象。
// 名称：QStandardItem
// 地址：0x41bba9d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::QStandardItem(QStandardItemPrivate&) */

void __thiscall QStandardItem::QStandardItem(QStandardItem *this,QStandardItemPrivate *param_1)

{
  *(undefined ***)this = &PTR__QStandardItem_41bf2ee0;
  *(QStandardItemPrivate **)(this + 4) = param_1;
  *(QStandardItem **)(param_1 + 0x1c) = this;
  return;
}
