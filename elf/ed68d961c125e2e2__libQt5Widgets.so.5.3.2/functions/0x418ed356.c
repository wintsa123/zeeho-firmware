// 功能：QMenuBar：设置 DefaultUp。
// 名称：setDefaultUp
// 地址：0x418ed356
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::setDefaultUp(bool) */

void __thiscall QMenuBar::setDefaultUp(QMenuBar *this,bool param_1)

{
  *(uint *)(*(int *)(this + 4) + 0x118) = param_1 ^ 1;
  return;
}
