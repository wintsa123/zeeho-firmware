// 功能：QLabel：设置 WordWrap。
// 名称：setWordWrap
// 地址：0x418deac0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setWordWrap(bool) */

void __thiscall QLabel::setWordWrap(QLabel *this,bool param_1)

{
  ushort uVar1;

  uVar1 = *(ushort *)(*(int *)(this + 4) + 0x158);
  if (param_1) {
    uVar1 = uVar1 | 0x1000;
  }
  else {
    uVar1 = uVar1 & 0xefff;
  }
  *(ushort *)(*(int *)(this + 4) + 0x158) = uVar1;
  FUN_418dea3e();
  return;
}
