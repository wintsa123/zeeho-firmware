// 功能：析构 QStandardItem 对象。
// 名称：~QStandardItem
// 地址：0x41bba5a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::~QStandardItem() */

QStandardItem * __thiscall QStandardItem::~QStandardItem(QStandardItem *this)

{
  *(undefined ***)this = &PTR__QStandardItem_41bf2ee0;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
