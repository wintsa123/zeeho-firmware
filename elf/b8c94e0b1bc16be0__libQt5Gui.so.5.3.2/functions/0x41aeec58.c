// 功能：QStyleHints：设置 KeyboardInputInterval。
// 名称：setKeyboardInputInterval
// 地址：0x41aeec58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::setKeyboardInputInterval(int) */

void __thiscall QStyleHints::setKeyboardInputInterval(QStyleHints *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x4c) = param_1;
  return;
}
