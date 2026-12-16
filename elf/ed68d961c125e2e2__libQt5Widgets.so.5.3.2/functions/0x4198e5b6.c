// 功能：QKeyEventTransition：设置 Key。
// 名称：setKey
// 地址：0x4198e5b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyEventTransition::setKey(int) */

void __thiscall QKeyEventTransition::setKey(QKeyEventTransition *this,int param_1)

{
  *(int *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x54) + 4) + 0x4c) = param_1;
  return;
}
