// 功能：QDateTimeEdit：设置 CurrentSectionIndex。
// 名称：setCurrentSectionIndex
// 地址：0x418cf568
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setCurrentSectionIndex(int) */

void __thiscall QDateTimeEdit::setCurrentSectionIndex(QDateTimeEdit *this,int param_1)

{
  int iVar1;
  QLineEdit *this_00;

  if ((param_1 < 0) ||
     (iVar1 = *(int *)(this + 4), *(int *)(*(int *)(iVar1 + 0x1d4) + 4) <= param_1)) {
    return;
  }
  this_00 = *(QLineEdit **)(iVar1 + 0x100);
  iVar1 = QDateTimeParser::sectionPos(iVar1 + 0x1c0);
  QLineEdit::setCursorPosition(this_00,iVar1);
  return;
}
