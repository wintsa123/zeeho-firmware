// 功能：QGraphicsSceneDragDropEvent：设置 MimeData。
// 名称：setMimeData
// 地址：0x419751e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::setMimeData(QMimeData const*) */

void __thiscall
QGraphicsSceneDragDropEvent::setMimeData(QGraphicsSceneDragDropEvent *this,QMimeData *param_1)

{
  *(QMimeData **)(*(int *)(this + 0xc) + 0x3c) = param_1;
  return;
}
