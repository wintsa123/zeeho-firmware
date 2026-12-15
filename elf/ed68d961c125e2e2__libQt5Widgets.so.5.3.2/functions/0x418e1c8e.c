// 功能：QLineEdit：设置 MaxLength。
// 名称：setMaxLength
// 地址：0x418e1c8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setMaxLength(int) */

void __thiscall QLineEdit::setMaxLength(QLineEdit *this,int param_1)

{
  QWidgetLineControl *this_00;

  this_00 = *(QWidgetLineControl **)(*(int *)(this + 4) + 0x100);
  if (*(int *)(this_00 + 0x6c) == 0) {
    *(int *)(this_00 + 0x38) = param_1;
    QWidgetLineControl::internalSetText(this_00,(QString *)(this_00 + 8),-1,false);
    return;
  }
  return;
}
