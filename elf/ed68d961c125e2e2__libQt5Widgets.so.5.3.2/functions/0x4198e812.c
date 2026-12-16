// 功能：实现 modifierMask：处理相关业务逻辑；调用 QMouseEventTransition::modifierMask，返回处理结果。
// 名称：modifierMask
// 地址：0x4198e812
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEventTransition::modifierMask() const */

undefined4 __thiscall QMouseEventTransition::modifierMask(QMouseEventTransition *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x54) + 4) + 0x50);
}
