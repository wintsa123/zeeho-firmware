// 功能：QValidator：设置 Locale。
// 名称：setLocale
// 地址：0x41bb18d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QValidator::setLocale(QLocale const&) */

void __thiscall QValidator::setLocale(QValidator *this,QLocale *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = QLocale::operator!=((QLocale *)(iVar2 + 0x40),param_1);
  if (iVar1 == 0) {
    return;
  }
  QLocale::operator=((QLocale *)(iVar2 + 0x40),param_1);
  changed(this);
  return;
}
