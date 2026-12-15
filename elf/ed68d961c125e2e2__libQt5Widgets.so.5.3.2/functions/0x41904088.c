// 功能：构造 QToolButton 对象。
// 名称：QToolButton
// 地址：0x41904088
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::QToolButton(QWidget*) */

QToolButton * __thiscall QToolButton::QToolButton(QToolButton *this,QWidget *param_1)

{
  QAbstractButtonPrivate *pQVar1;

  pQVar1 = operator_new(0x170);
  FUN_418becae(pQVar1,1);
  *(undefined4 *)(pQVar1 + 0x140) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x144) = 0xffffffff;
  *(undefined ***)pQVar1 = &PTR_FUN_41905114_1_41a2bcdc;
  *(undefined4 *)(pQVar1 + 0x138) = 0;
  *(undefined4 *)(pQVar1 + 0x13c) = 0;
  *(undefined4 *)(pQVar1 + 0x148) = 0;
  *(undefined4 *)(pQVar1 + 0x14c) = 0;
  *(undefined4 *)(pQVar1 + 0x150) = 0;
  *(undefined4 **)(pQVar1 + 0x16c) = &QListData::shared_null;
  QAbstractButton::QAbstractButton((QAbstractButton *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2bd00;
  *(undefined ***)(this + 8) = &PTR__QToolButton_41a2bddc;
  FUN_41903fd0(*(undefined4 *)(this + 4));
  return this;
}
