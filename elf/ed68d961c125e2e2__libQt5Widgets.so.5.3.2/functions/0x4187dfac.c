// 功能：QSizePolicy：设置 ControlType。
// 名称：setControlType
// 地址：0x4187dfac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSizePolicy::setControlType(QSizePolicy::ControlType) */

void __thiscall QSizePolicy::setControlType(QSizePolicy *this,int param_2)

{
  byte bVar1;

  for (bVar1 = 0; -1 < (param_2 >> (uint)bVar1) << 0x1f; bVar1 = bVar1 + 1) {
  }
  this[3] = (QSizePolicy)((byte)this[3] & 0xe0 | bVar1 & 0x1f);
  return;
}
