// 功能：实现 dragEnterEvent：处理相关业务逻辑；调用 QGraphicsView::dragEnterEvent、FUN_4186e0fe、QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent、QGraphicsViewPrivate::populateSceneDragDropEvent、QGraphicsViewPrivate::storeDragDropEvent，根据条件分支处理，返回处理结果。
// 名称：dragEnterEvent
// 地址：0x4197be60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::dragEnterEvent(QDragEnterEvent*) */

void __thiscall QGraphicsView::dragEnterEvent(QGraphicsView *this,QDragEnterEvent *param_1)

{
  int iVar1;
  QObject *pQVar2;
  undefined4 uVar3;
  QGraphicsSceneDragDropEvent *pQVar4;
  QDropEvent aQStack_28 [10];
  byte local_1e;

  pQVar4 = *(QGraphicsSceneDragDropEvent **)(this + 4);
  iVar1 = FUN_4186e0fe(pQVar4 + 0x29c);
  if (iVar1 != 0) {
    if ((int)((uint)(byte)pQVar4[0x194] << 0x1f) < 0) {
      pQVar4[0x194] = (QGraphicsSceneDragDropEvent)((byte)pQVar4[0x194] & 0xf7);
      QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent
                ((QGraphicsSceneDragDropEvent *)aQStack_28,0xa4);
      QGraphicsViewPrivate::populateSceneDragDropEvent(pQVar4,aQStack_28);
      QGraphicsViewPrivate::storeDragDropEvent(pQVar4);
      pQVar2 = (QObject *)FUN_4186e0fe(pQVar4 + 0x29c);
      QCoreApplication::sendEvent(pQVar2,(QEvent *)aQStack_28);
      if ((int)((uint)local_1e << 0x1d) < 0) {
        param_1[10] = (QDragEnterEvent)((byte)param_1[10] | 4);
        uVar3 = QGraphicsSceneDragDropEvent::dropAction((QGraphicsSceneDragDropEvent *)aQStack_28);
        QDropEvent::setDropAction(param_1,uVar3);
      }
      QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent
                ((QGraphicsSceneDragDropEvent *)aQStack_28);
    }
  }
  return;
}
