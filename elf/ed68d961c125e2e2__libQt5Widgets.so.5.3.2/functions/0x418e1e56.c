// 功能：QLineEdit：设置 Modified。
// 名称：setModified
// 地址：0x418e1e56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setModified(bool) */

void __thiscall QLineEdit::setModified(QLineEdit *this,bool param_1)

{
  undefined4 uVar1;

  if (param_1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x74);
  }
  *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x70) = uVar1;
  return;
}
