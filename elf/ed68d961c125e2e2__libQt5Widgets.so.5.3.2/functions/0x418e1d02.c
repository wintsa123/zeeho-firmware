// 功能：QLineEdit：设置 EchoMode。
// 名称：setEchoMode
// 地址：0x418e1d02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setEchoMode(QLineEdit::EchoMode) */

void __thiscall QLineEdit::setEchoMode(QLineEdit *this,uint param_2)

{
  uint uVar1;
  int iVar2;
  QWidgetLineControl *this_00;

  iVar2 = *(int *)(this + 4);
  if ((*(byte *)(*(int *)(iVar2 + 0x100) + 0x24) & 0x3f) >> 4 == param_2) {
    return;
  }
  uVar1 = QWidget::inputMethodHints();
  if (param_2 - 1 < 2) {
    uVar1 = uVar1 | 1;
  }
  else {
    uVar1 = uVar1 & 0xfffffffe;
  }
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xffffffb9;
  }
  else {
    uVar1 = uVar1 | 0x46;
  }
  QWidget::setInputMethodHints(this,uVar1);
  this_00 = *(QWidgetLineControl **)(iVar2 + 0x100);
  if (*(int *)(this_00 + 0x8c) != 0) {
    QObject::killTimer((int)this_00);
    *(undefined4 *)(this_00 + 0x8c) = 0;
  }
  this_00[0x88] = (QWidgetLineControl)0x0;
  this_00[0x24] = (QWidgetLineControl)((byte)this_00[0x24] & 0xcf | (byte)((param_2 & 3) << 4));
  QWidgetLineControl::updateDisplayText(this_00,false);
  QWidget::update((QWidget *)this);
  return;
}
