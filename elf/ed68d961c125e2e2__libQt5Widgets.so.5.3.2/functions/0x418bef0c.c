// 功能：QAbstractButton：设置 Icon。
// 名称：setIcon
// 地址：0x418bef0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::setIcon(QIcon const&) */

void __thiscall QAbstractButton::setIcon(QAbstractButton *this,QIcon *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QIcon::operator=((QIcon *)(iVar1 + 0x104),param_1);
  *(undefined4 *)(iVar1 + 300) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x130) = 0xffffffff;
  QWidget::update((QWidget *)this);
  QWidget::updateGeometry((QWidget *)this);
  return;
}
