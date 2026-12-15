// 功能：QComboBox：设置 IconSize。
// 名称：setIconSize
// 地址：0x418cc55a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setIconSize(QSize const&) */

void __thiscall QComboBox::setIconSize(QComboBox *this,QSize *param_1)

{
  QAbstractItemView *this_00;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if ((*(int *)param_1 == *(int *)(iVar2 + 0x118)) &&
     (*(int *)(param_1 + 4) == *(int *)(iVar2 + 0x11c))) {
    return;
  }
  this_00 = (QAbstractItemView *)view(this);
  QAbstractItemView::setIconSize(this_00,param_1);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x11c) = uVar1;
  *(undefined4 *)(iVar2 + 0x13c) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x140) = 0xffffffff;
  QWidget::updateGeometry((QWidget *)this);
  return;
}
