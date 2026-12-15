// 功能：QStyleHints：设置 MouseDoubleClickInterval。
// 名称：setMouseDoubleClickInterval
// 地址：0x41aeeb70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::setMouseDoubleClickInterval(int) */

void __thiscall QStyleHints::setMouseDoubleClickInterval(QStyleHints *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x40) = param_1;
  return;
}
