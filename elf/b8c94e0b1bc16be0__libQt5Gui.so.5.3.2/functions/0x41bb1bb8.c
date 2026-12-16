// 功能：QDoubleValidator：设置 Notation。
// 名称：setNotation
// 地址：0x41bb1bb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleValidator::setNotation(QDoubleValidator::Notation) */

void __thiscall QDoubleValidator::setNotation(QDoubleValidator *this,int param_2)

{
  if (*(int *)(*(int *)(this + 4) + 0x44) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x44) = param_2;
  notationChanged();
  QValidator::changed((QValidator *)this);
  return;
}
