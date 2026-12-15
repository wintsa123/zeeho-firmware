// 功能：实现 dragEnterEvent：处理相关业务逻辑；调用 QGraphicsScene::dragEnterEvent，读写参数对象字段，返回处理结果。
// 名称：dragEnterEvent
// 地址：0x419662c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::dragEnterEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsScene::dragEnterEvent(QGraphicsScene *this,QGraphicsSceneDragDropEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0xe0) = 0;
  param_1[10] = (QGraphicsSceneDragDropEvent)((byte)param_1[10] | 4);
  return;
}
