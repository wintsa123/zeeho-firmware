// 功能：将调用转交给 setChecked。
// 名称：toggle
// 地址：0x4186da0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::toggle() */

void __thiscall QAction::toggle(QAction *this)

{
  setChecked(this,SUB41(((*(byte *)(*(int *)(this + 4) + 0x80) ^ 0x20) & 0x3f) >> 5,0));
  return;
}
