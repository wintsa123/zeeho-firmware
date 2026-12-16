// 功能：实现 palette：处理相关业务逻辑；调用 QGraphicsScene::palette、QPalette::QPalette，返回处理结果。
// 名称：palette
// 地址：0x41966fea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::palette() const */

void QGraphicsScene::palette(void)

{
  QPalette *in_r0;
  int in_r1;

  QPalette::QPalette(in_r0,(QPalette *)(*(int *)(in_r1 + 4) + 0x114));
  return;
}
