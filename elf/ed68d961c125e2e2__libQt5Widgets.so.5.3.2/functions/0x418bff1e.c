// 功能：将调用转交给 setChecked。
// 名称：toggle
// 地址：0x418bff1e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::toggle() */

void __thiscall QAbstractButton::toggle(QAbstractButton *this)

{
  setChecked(this,SUB41(((*(byte *)(*(int *)(this + 4) + 0x110) ^ 2) & 3) >> 1,0));
  return;
}
