// 功能：QCheckBox：检查 状态。
// 名称：checkState
// 地址：0x418c8b26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::checkState() const */

byte __thiscall QCheckBox::checkState(QCheckBox *this)

{
  byte bVar1;

  if ((*(byte *)(*(int *)(this + 4) + 0x134) & 3) == 3) {
    bVar1 = 1;
  }
  else {
    bVar1 = *(byte *)(*(int *)(this + 4) + 0x110) & 2;
  }
  return bVar1;
}
