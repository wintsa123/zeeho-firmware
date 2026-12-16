// 功能：QGraphicsSceneDragDropEvent：设置 来源。
// 名称：setSource
// 地址：0x419751da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::setSource(QWidget*) */

void __thiscall
QGraphicsSceneDragDropEvent::setSource(QGraphicsSceneDragDropEvent *this,QWidget *param_1)

{
  *(QWidget **)(*(int *)(this + 0xc) + 0x38) = param_1;
  return;
}
