// 功能：实现 storeDragDropEvent：设置、写入或发送数据；调用 QGraphicsViewPrivate::storeDragDropEvent、operator_new、QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent、QGraphicsSceneDragDropEvent::scenePos、QGraphicsSceneDragDropEvent::setScenePos，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：storeDragDropEvent
// 地址：0x419773a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::storeDragDropEvent(QGraphicsSceneDragDropEvent const*) */

void QGraphicsViewPrivate::storeDragDropEvent(QGraphicsSceneDragDropEvent *param_1)

{
  undefined2 uVar1;
  QGraphicsSceneDragDropEvent *pQVar2;
  undefined4 uVar3;
  QMimeData *pQVar4;
  QWidget *pQVar5;
  QGraphicsSceneDragDropEvent *in_r1;
  QGraphicsSceneEvent *this;
  undefined8 local_20;

  local_20._0_4_ = param_1;
  if (*(int **)(param_1 + 0x2f4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2f4) + 4))();
  }
  uVar1 = *(undefined2 *)(in_r1 + 8);
  pQVar2 = operator_new(0x10);
  QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent(pQVar2,uVar1);
  *(QGraphicsSceneDragDropEvent **)(param_1 + 0x2f4) = pQVar2;
  local_20 = QGraphicsSceneDragDropEvent::scenePos(in_r1);
  QGraphicsSceneDragDropEvent::setScenePos(pQVar2,(QPointF *)&local_20);
  pQVar2 = *(QGraphicsSceneDragDropEvent **)(param_1 + 0x2f4);
  QGraphicsSceneDragDropEvent::screenPos();
  QGraphicsSceneDragDropEvent::setScreenPos(pQVar2,(QPoint *)&local_20);
  pQVar2 = *(QGraphicsSceneDragDropEvent **)(param_1 + 0x2f4);
  uVar3 = QGraphicsSceneDragDropEvent::buttons(in_r1);
  QGraphicsSceneDragDropEvent::setButtons(pQVar2,uVar3);
  pQVar2 = *(QGraphicsSceneDragDropEvent **)(param_1 + 0x2f4);
  uVar3 = QGraphicsSceneDragDropEvent::modifiers(in_r1);
  QGraphicsSceneDragDropEvent::setModifiers(pQVar2,uVar3);
  pQVar2 = *(QGraphicsSceneDragDropEvent **)(param_1 + 0x2f4);
  uVar3 = QGraphicsSceneDragDropEvent::possibleActions(in_r1);
  QGraphicsSceneDragDropEvent::setPossibleActions(pQVar2,uVar3);
  pQVar2 = *(QGraphicsSceneDragDropEvent **)(param_1 + 0x2f4);
  uVar3 = QGraphicsSceneDragDropEvent::proposedAction(in_r1);
  QGraphicsSceneDragDropEvent::setProposedAction(pQVar2,uVar3);
  pQVar2 = *(QGraphicsSceneDragDropEvent **)(param_1 + 0x2f4);
  uVar3 = QGraphicsSceneDragDropEvent::dropAction(in_r1);
  QGraphicsSceneDragDropEvent::setDropAction(pQVar2,uVar3);
  pQVar2 = *(QGraphicsSceneDragDropEvent **)(param_1 + 0x2f4);
  pQVar4 = (QMimeData *)QGraphicsSceneDragDropEvent::mimeData(in_r1);
  QGraphicsSceneDragDropEvent::setMimeData(pQVar2,pQVar4);
  this = *(QGraphicsSceneEvent **)(param_1 + 0x2f4);
  pQVar5 = (QWidget *)QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)in_r1);
  QGraphicsSceneEvent::setWidget(this,pQVar5);
  pQVar2 = *(QGraphicsSceneDragDropEvent **)(param_1 + 0x2f4);
  pQVar5 = (QWidget *)QGraphicsSceneDragDropEvent::source(in_r1);
  QGraphicsSceneDragDropEvent::setSource(pQVar2,pQVar5);
  return;
}
