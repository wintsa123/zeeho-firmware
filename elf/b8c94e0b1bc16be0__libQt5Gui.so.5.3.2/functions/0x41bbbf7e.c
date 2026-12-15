// 功能：QStandardItem：移除 Column。
// 名称：removeColumn
// 地址：0x41bbbf7e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::removeColumn(int) */

void __thiscall QStandardItem::removeColumn(QStandardItem *this,int param_1)

{
  removeColumns(this,param_1,1);
  return;
}
