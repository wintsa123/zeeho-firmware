// 功能：读取 QPainterPathStroker 的宽度。
// 名称：width
// 地址：0x41b8fbf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::width() const */

undefined4 __thiscall QPainterPathStroker::width(QPainterPathStroker *this)

{
  return *(undefined4 *)(*(int *)this + 0x38);
}
