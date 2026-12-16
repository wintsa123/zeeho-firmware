// 功能：实现 dragLeaveEvent：处理相关业务逻辑；调用 QGraphicsView::dragLeaveEvent、FUN_4186e0fe、QMessageLogger::warning、QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent、QGraphicsSceneDragDropEvent::scenePos，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT…
// 名称：dragLeaveEvent
// 地址：0x4197bed4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::dragLeaveEvent(QDragLeaveEvent*) */

void __thiscall QGraphicsView::dragLeaveEvent(QGraphicsView *this,QDragLeaveEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QMimeData *pQVar3;
  QWidget *pQVar4;
  QObject *pQVar5;
  int iVar6;
  undefined8 local_34;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  char *local_20;
  char *local_1c;

  iVar6 = *(int *)(this + 4);
  iVar1 = FUN_4186e0fe(iVar6 + 0x29c);
  if ((iVar1 != 0) && ((int)((uint)*(byte *)(iVar6 + 0x194) << 0x1f) < 0)) {
    if (*(int *)(iVar6 + 0x2f4) == 0) {
      local_2c = 1;
      uStack_28 = 0xbfe;
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsview.cpp"
      ;
      local_20 = "virtual void QGraphicsView::dragLeaveEvent(QDragLeaveEvent*)";
      local_1c = "default";
      QMessageLogger::warning((char *)&local_2c,&DAT_419bb08c);
    }
    else {
      QGraphicsSceneDragDropEvent::QGraphicsSceneDragDropEvent
                ((QGraphicsSceneDragDropEvent *)&local_2c,0xa6);
      local_34 = QGraphicsSceneDragDropEvent::scenePos
                           (*(QGraphicsSceneDragDropEvent **)(iVar6 + 0x2f4));
      QGraphicsSceneDragDropEvent::setScenePos
                ((QGraphicsSceneDragDropEvent *)&local_2c,(QPointF *)&local_34);
      QGraphicsSceneDragDropEvent::screenPos();
      QGraphicsSceneDragDropEvent::setScreenPos
                ((QGraphicsSceneDragDropEvent *)&local_2c,(QPoint *)&local_34);
      uVar2 = QGraphicsSceneDragDropEvent::buttons(*(QGraphicsSceneDragDropEvent **)(iVar6 + 0x2f4))
      ;
      QGraphicsSceneDragDropEvent::setButtons((QGraphicsSceneDragDropEvent *)&local_2c,uVar2);
      uVar2 = QGraphicsSceneDragDropEvent::modifiers
                        (*(QGraphicsSceneDragDropEvent **)(iVar6 + 0x2f4));
      QGraphicsSceneDragDropEvent::setModifiers((QGraphicsSceneDragDropEvent *)&local_2c,uVar2);
      uVar2 = QGraphicsSceneDragDropEvent::possibleActions
                        (*(QGraphicsSceneDragDropEvent **)(iVar6 + 0x2f4));
      QGraphicsSceneDragDropEvent::setPossibleActions
                ((QGraphicsSceneDragDropEvent *)&local_2c,uVar2);
      uVar2 = QGraphicsSceneDragDropEvent::proposedAction
                        (*(QGraphicsSceneDragDropEvent **)(iVar6 + 0x2f4));
      QGraphicsSceneDragDropEvent::setProposedAction((QGraphicsSceneDragDropEvent *)&local_2c,uVar2)
      ;
      uVar2 = QGraphicsSceneDragDropEvent::dropAction
                        (*(QGraphicsSceneDragDropEvent **)(iVar6 + 0x2f4));
      QGraphicsSceneDragDropEvent::setDropAction((QGraphicsSceneDragDropEvent *)&local_2c,uVar2);
      pQVar3 = (QMimeData *)
               QGraphicsSceneDragDropEvent::mimeData
                         (*(QGraphicsSceneDragDropEvent **)(iVar6 + 0x2f4));
      QGraphicsSceneDragDropEvent::setMimeData((QGraphicsSceneDragDropEvent *)&local_2c,pQVar3);
      pQVar4 = (QWidget *)QGraphicsSceneEvent::widget(*(QGraphicsSceneEvent **)(iVar6 + 0x2f4));
      QGraphicsSceneEvent::setWidget((QGraphicsSceneEvent *)&local_2c,pQVar4);
      pQVar4 = (QWidget *)
               QGraphicsSceneDragDropEvent::source(*(QGraphicsSceneDragDropEvent **)(iVar6 + 0x2f4))
      ;
      QGraphicsSceneDragDropEvent::setSource((QGraphicsSceneDragDropEvent *)&local_2c,pQVar4);
      if (*(int **)(iVar6 + 0x2f4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar6 + 0x2f4) + 4))();
      }
      *(undefined4 *)(iVar6 + 0x2f4) = 0;
      pQVar5 = (QObject *)FUN_4186e0fe(iVar6 + 0x29c);
      QCoreApplication::sendEvent(pQVar5,(QEvent *)&local_2c);
      if ((int)((uint)local_24._2_1_ << 0x1d) < 0) {
        param_1[10] = (QDragLeaveEvent)((byte)param_1[10] | 4);
      }
      QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent
                ((QGraphicsSceneDragDropEvent *)&local_2c);
    }
  }
  return;
}
