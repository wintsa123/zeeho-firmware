// 功能：QStyleHints：设置 StartDragDistance。
// 名称：setStartDragDistance
// 地址：0x41aeebca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::setStartDragDistance(int) */

void __thiscall QStyleHints::setStartDragDistance(QStyleHints *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x44) = param_1;
  return;
}
