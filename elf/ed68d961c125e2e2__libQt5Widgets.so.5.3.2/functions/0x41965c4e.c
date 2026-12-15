// 功能：实现 dragEnterEvent：处理相关业务逻辑；调用 QGraphicsProxyWidget::dragEnterEvent、FUN_4186e0fe、QGraphicsSceneDragDropEvent::pos、FUN_4187399e、QGraphicsSceneDragDropEvent::dropAction，根据条件分支处理，返回处理结果。
// 名称：dragEnterEvent
// 地址：0x41965c4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::dragEnterEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsProxyWidget::dragEnterEvent
          (QGraphicsProxyWidget *this,QGraphicsSceneDragDropEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QObject *pQVar6;
  int iVar7;
  bool bVar8;
  undefined8 local_6c;
  undefined1 auStack_64 [8];
  QEvent aQStack_5c [10];
  byte local_52;
  undefined4 local_3c;

  iVar7 = *(int *)(this + 0xc);
  iVar1 = FUN_4186e0fe(iVar7 + 0xfc);
  if (iVar1 != 0) {
    local_6c = QGraphicsSceneDragDropEvent::pos(param_1);
    FUN_4187399e(auStack_64,&local_6c);
    uVar2 = QGraphicsSceneDragDropEvent::dropAction(param_1);
    uVar3 = QGraphicsSceneDragDropEvent::mimeData(param_1);
    uVar4 = QGraphicsSceneDragDropEvent::buttons(param_1);
    uVar5 = QGraphicsSceneDragDropEvent::modifiers(param_1);
    QDragEnterEvent::QDragEnterEvent
              ((QDragEnterEvent *)aQStack_5c,auStack_64,uVar2,uVar3,uVar4,uVar5);
    local_52 = local_52 & 0xfb | (byte)param_1[10] & 4;
    pQVar6 = (QObject *)FUN_4186e0fe(iVar7 + 0xfc);
    QCoreApplication::sendEvent(pQVar6,aQStack_5c);
    bVar8 = (local_52 & 4) != 0;
    param_1[10] = (QGraphicsSceneDragDropEvent)((byte)param_1[10] & 0xfb | bVar8 << 2);
    if (bVar8) {
      QGraphicsSceneDragDropEvent::setDropAction(param_1,local_3c);
    }
    QDragEnterEvent::~QDragEnterEvent((QDragEnterEvent *)aQStack_5c);
  }
  return;
}
