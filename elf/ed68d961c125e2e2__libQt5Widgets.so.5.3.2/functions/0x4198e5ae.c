// 功能：实现 key：处理相关业务逻辑；调用 QKeyEventTransition::key，返回处理结果。
// 名称：key
// 地址：0x4198e5ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyEventTransition::key() const */

undefined4 __thiscall QKeyEventTransition::key(QKeyEventTransition *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x54) + 4) + 0x4c);
}
