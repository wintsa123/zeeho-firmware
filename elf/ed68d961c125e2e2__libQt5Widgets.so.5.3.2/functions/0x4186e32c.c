// 功能：QActionGroup：设置 Exclusive。
// 名称：setExclusive
// 地址：0x4186e32c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::setExclusive(bool) */

void __thiscall QActionGroup::setExclusive(QActionGroup *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x4c) = *(byte *)(*(int *)(this + 4) + 0x4c) & 0xfe | param_1;
  return;
}
