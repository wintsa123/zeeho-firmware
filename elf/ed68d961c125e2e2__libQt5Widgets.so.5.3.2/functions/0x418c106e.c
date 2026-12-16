// 功能：QAbstractSpinBox：设置 ReadOnly。
// 名称：setReadOnly
// 地址：0x418c106e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::setReadOnly(bool) */

void __thiscall QAbstractSpinBox::setReadOnly(QAbstractSpinBox *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(byte *)(iVar1 + 0x194) = *(byte *)(iVar1 + 0x194) & 0xfd | param_1 << 1;
  QLineEdit::setReadOnly(SUB41(*(undefined4 *)(iVar1 + 0x100),0));
  QWidget::update((QWidget *)this);
  return;
}
