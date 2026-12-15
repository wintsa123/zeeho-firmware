// 功能：构造 QStandardItem 对象。
// 名称：QStandardItem
// 地址：0x41bbc2b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::QStandardItem(int, int) */

QStandardItem * __thiscall QStandardItem::QStandardItem(QStandardItem *this,int param_1,int param_2)

{
  void *pvVar1;

  *(undefined ***)this = &PTR__QStandardItem_41bf2ee0;
  pvVar1 = operator_new(0x24);
  FUN_41bbd9f4();
  *(void **)(this + 4) = pvVar1;
  *(QStandardItem **)((int)pvVar1 + 0x1c) = this;
  setRowCount(this,param_1);
  setColumnCount(this,param_2);
  return this;
}
