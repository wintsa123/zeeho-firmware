// 功能：QLayoutPolicy：设置 ControlType。
// 名称：setControlType
// 地址：0x41bb6000
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayoutPolicy::setControlType(QLayoutPolicy::ControlType) */

void __thiscall QLayoutPolicy::setControlType(QLayoutPolicy *this,int param_2)

{
  byte bVar1;

  for (bVar1 = 0; -1 < (param_2 >> (uint)bVar1) << 0x1f; bVar1 = bVar1 + 1) {
  }
  this[3] = (QLayoutPolicy)((byte)this[3] & 0xe0 | bVar1 & 0x1f);
  return;
}
