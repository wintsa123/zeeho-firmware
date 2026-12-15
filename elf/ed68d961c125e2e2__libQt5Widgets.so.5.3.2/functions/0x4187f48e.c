// 功能：析构 QWidgetItemV2 对象。
// 名称：~QWidgetItemV2
// 地址：0x4187f48e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItemV2::~QWidgetItemV2() */

QWidgetItemV2 * __thiscall QWidgetItemV2::~QWidgetItemV2(QWidgetItemV2 *this)

{
  int iVar1;

  *(undefined ***)this = &PTR__QWidgetItemV2_41a2861c;
  if ((*(int *)(this + 8) != 0) &&
     (iVar1 = *(int *)(*(int *)(this + 8) + 4), *(QWidgetItemV2 **)(iVar1 + 0x5c) == this)) {
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  QWidgetItem::~QWidgetItem((QWidgetItem *)this);
  return this;
}
