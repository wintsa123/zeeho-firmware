// 功能：通过过程链接表转发对 QGraphicsScene::sendEvent 的调用。
// 名称：sendEvent
// 地址：0x41866dd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QGraphicsScene::sendEvent(QGraphicsScene *this,QGraphicsItem *param_1,QEvent *param_2)

{
  sendEvent(this,param_1,param_2);
  return;
}
