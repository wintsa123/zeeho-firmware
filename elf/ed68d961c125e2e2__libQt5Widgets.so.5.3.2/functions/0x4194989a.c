// 功能：析构 QListWidgetItem 对象。
// 名称：~QListWidgetItem
// 地址：0x4194989a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::~QListWidgetItem() */

QListWidgetItem * __thiscall QListWidgetItem::~QListWidgetItem(QListWidgetItem *this)

{
  int iVar1;
  void *pvVar2;

  *(undefined ***)this = &PTR__QListWidgetItem_41a2dbec;
  if (*(QAbstractItemView **)(this + 0xc) != (QAbstractItemView *)0x0) {
    QAbstractItemView::model(*(QAbstractItemView **)(this + 0xc));
    iVar1 = FUN_4194af5c();
    if (iVar1 != 0) {
      FUN_419497f8(iVar1,this);
    }
  }
  pvVar2 = *(void **)(this + 0x10);
  if (pvVar2 != (void *)0x0) {
    FUN_4194af7c((int)pvVar2 + 4);
    operator_delete(pvVar2);
  }
  iVar1 = FUN_4186e0b6(*(undefined4 *)(this + 8));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(this + 8),4,4);
  }
  return this;
}
