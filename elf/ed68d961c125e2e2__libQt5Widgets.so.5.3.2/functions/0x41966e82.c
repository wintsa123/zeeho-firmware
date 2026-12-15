// 功能：实现 selectionArea：处理相关业务逻辑；调用 QGraphicsScene::selectionArea、QPainterPath::QPainterPath，返回处理结果。
// 名称：selectionArea
// 地址：0x41966e82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::selectionArea() const */

void QGraphicsScene::selectionArea(void)

{
  QPainterPath *in_r0;
  int in_r1;

  QPainterPath::QPainterPath(in_r0,(QPainterPath *)(*(int *)(in_r1 + 4) + 0x80));
  return;
}
