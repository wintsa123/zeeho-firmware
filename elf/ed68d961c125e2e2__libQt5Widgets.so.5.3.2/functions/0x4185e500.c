// 功能：通过过程链接表转发对 QWidgetPrivate::sendPendingMoveAndResizeEvents 的调用。
// 名称：sendPendingMoveAndResizeEvents
// 地址：0x4185e500
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QWidgetPrivate::sendPendingMoveAndResizeEvents(QWidgetPrivate *this,bool param_1,bool param_2)

{
  sendPendingMoveAndResizeEvents(this,param_1,param_2);
  return;
}
