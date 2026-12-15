// 功能：QIntValidator：设置 Range。
// 名称：setRange
// 地址：0x41bb198a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIntValidator::setRange(int, int) */

void __thiscall QIntValidator::setRange(QIntValidator *this,int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if (iVar1 != param_1) {
    *(int *)(this + 8) = param_1;
    bottomChanged(this,param_1);
  }
  if (*(int *)(this + 0xc) == param_2) {
    if (iVar1 == param_1) {
      return;
    }
  }
  else {
    *(int *)(this + 0xc) = param_2;
    topChanged(this,param_2);
  }
  QValidator::changed((QValidator *)this);
  return;
}
