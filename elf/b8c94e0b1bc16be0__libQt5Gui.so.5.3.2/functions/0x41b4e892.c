// 功能：析构 QStaticTextItem 对象。
// 名称：~QStaticTextItem
// 地址：0x41b4e892
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticTextItem::~QStaticTextItem() */

QStaticTextItem * __thiscall QStaticTextItem::~QStaticTextItem(QStaticTextItem *this)

{
  int iVar1;

  if (((*(int *)(this + 0x34) != 0) && (iVar1 = FUN_41ad7834(*(int *)(this + 0x34) + 4), iVar1 == 0)
      ) && (*(int **)(this + 0x34) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 0x34) + 4))();
  }
  FUN_41ad7834(*(int *)(this + 0x30) + 8);
  QFont::~QFont((QFont *)(this + 0x14));
  return this;
}
