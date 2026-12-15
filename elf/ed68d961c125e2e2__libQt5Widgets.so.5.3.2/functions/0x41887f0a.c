// 功能：QWidgetPrivate：显示 recursive。
// 名称：show_recursive
// 地址：0x41887f0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::show_recursive() */

void __thiscall QWidgetPrivate::show_recursive(QWidgetPrivate *this)

{
  int iVar1;
  QLayout *this_00;
  QWidget *this_01;

  this_01 = *(QWidget **)(this + 4);
  iVar1 = FUN_418739be(this_01,0x3c);
  if (iVar1 == 0) {
    createRecursively(this);
  }
  QWidget::ensurePolished(this_01);
  if (-1 < *(int *)(*(int *)(this_01 + 0x14) + 8) << 0x1f) {
    this_00 = *(QLayout **)(*(int *)(*(int *)(*(int *)(this_01 + 4) + 8) + 4) + 0x50);
    if ((this_00 != (QLayout *)0x0) &&
       (-1 < (int)((uint)*(byte *)(*(int *)(*(int *)(*(int *)(this_01 + 4) + 8) + 0x14) + 0xd) <<
                  0x1d))) {
      QLayout::activate(this_00);
    }
  }
  if (*(QLayout **)(this + 0x50) != (QLayout *)0x0) {
    QLayout::activate(*(QLayout **)(this + 0x50));
  }
  show_helper(this);
  return;
}
