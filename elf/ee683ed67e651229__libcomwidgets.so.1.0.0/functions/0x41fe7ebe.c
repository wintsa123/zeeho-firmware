// 功能：SpHorStrButton：设置 StringPosition。
// 名称：setStringPosition
// 地址：0x41fe7ebe
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::setStringPosition(SpHorStrButton::StrPosition const&) */

void __thiscall SpHorStrButton::setStringPosition(SpHorStrButton *this,StrPosition *param_1)

{
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
  return;
}
