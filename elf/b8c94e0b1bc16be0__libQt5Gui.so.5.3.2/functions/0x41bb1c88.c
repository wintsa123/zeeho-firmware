// 功能：QRegExpValidator：设置 RegExp。
// 名称：setRegExp
// 地址：0x41bb1c88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExpValidator::setRegExp(QRegExp const&) */

void __thiscall QRegExpValidator::setRegExp(QRegExpValidator *this,QRegExp *param_1)

{
  int iVar1;
  QRegExp *this_00;

  this_00 = (QRegExp *)(this + 8);
  iVar1 = QRegExp::operator==(this_00,param_1);
  if (iVar1 == 0) {
    QRegExp::operator=(this_00,param_1);
    regExpChanged(this,this_00);
    QValidator::changed((QValidator *)this);
    return;
  }
  return;
}
