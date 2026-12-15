// 功能：QMouseEventTransition：设置 ModifierMask。
// 名称：setModifierMask
// 地址：0x4198e81a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEventTransition::setModifierMask(QFlags<Qt::KeyboardModifier>) */

void __thiscall
QMouseEventTransition::setModifierMask(QMouseEventTransition *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x54) + 4) + 0x50) = param_2;
  return;
}
