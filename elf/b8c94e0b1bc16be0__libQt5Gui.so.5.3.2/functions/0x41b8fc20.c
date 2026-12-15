// 功能：将调用转交给 QStroker::joinForJoinMode。
// 名称：joinStyle
// 地址：0x41b8fc20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::joinStyle() const */

void __thiscall QPainterPathStroker::joinStyle(QPainterPathStroker *this)

{
  QStroker::joinForJoinMode(*(undefined4 *)(*(int *)this + 0x44));
  return;
}
