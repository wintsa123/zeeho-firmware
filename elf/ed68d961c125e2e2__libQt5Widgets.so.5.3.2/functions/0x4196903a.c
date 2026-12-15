// 功能：QGraphicsScene：设置 SelectionArea。
// 名称：setSelectionArea
// 地址：0x4196903a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setSelectionArea(QPainterPath const&, QTransform const&) */

void __thiscall
QGraphicsScene::setSelectionArea(QGraphicsScene *this,QPainterPath *param_1,QTransform *param_2)

{
  setSelectionArea(this,param_1,1,param_2);
  return;
}
