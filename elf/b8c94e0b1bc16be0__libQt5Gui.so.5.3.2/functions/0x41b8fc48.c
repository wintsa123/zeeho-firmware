// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x5c) 的值。
// 名称：dashOffset
// 地址：0x41b8fc48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::dashOffset() const */

undefined4 __thiscall QPainterPathStroker::dashOffset(QPainterPathStroker *this)

{
  return *(undefined4 *)(*(int *)this + 0x5c);
}
