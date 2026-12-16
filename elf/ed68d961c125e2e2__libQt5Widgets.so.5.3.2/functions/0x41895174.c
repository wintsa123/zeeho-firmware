// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4187399e、QWidget::childAt、FUN_4186e0fe、QDragLeaveEvent::QDragLeaveEvent、QCoreApplication::sendSpontaneousEvent，操作全局量 LAB_418951a2、LAB_418952ea，根据条件分支处理，包含循环遍历。
// 名称：FUN_41895174
// 地址：0x41895174
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41895174(int param_1,int param_2)

{
  int iVar1;
  QObject *pQVar2;
  QWidget *pQVar3;
  QWidget *pQVar4;
  int iVar5;
  QPoint aQStack_6c [8];
  undefined1 auStack_64 [8];
  QPoint aQStack_5c [10];
  byte local_52;
  undefined4 local_3c;

  pQVar4 = *(QWidget **)(param_1 + 0x14);
  iVar5 = param_2 + 0xc;
  FUN_4187399e(aQStack_5c,iVar5);
  pQVar4 = (QWidget *)QWidget::childAt(pQVar4,aQStack_5c);
  if (pQVar4 != (QWidget *)0x0) goto LAB_418951a2;
  pQVar4 = *(QWidget **)(param_1 + 0x14);
  do {
    if (pQVar4 == (QWidget *)0x0) {
LAB_418952ea:
      pQVar4 = (QWidget *)0x0;
LAB_418952ec:
      param_1 = param_1 + 0x20;
      iVar1 = FUN_4186e0fe(param_1);
      if (iVar1 != 0) {
        QDragLeaveEvent::QDragLeaveEvent((QDragLeaveEvent *)aQStack_5c);
        pQVar2 = (QObject *)FUN_4186e0fe(param_1);
        QCoreApplication::sendSpontaneousEvent(pQVar2,(QEvent *)aQStack_5c);
        FUN_4186e10c(param_1,0);
        QDragLeaveEvent::~QDragLeaveEvent((QDragLeaveEvent *)aQStack_5c);
      }
      if (pQVar4 == (QWidget *)0x0) {
        *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb;
      }
      else {
        FUN_4186e10c(param_1,pQVar4);
        FUN_4187399e(auStack_64,iVar5);
        QWidget::mapToGlobal(aQStack_5c);
        QWidget::mapFromGlobal(aQStack_6c);
        QDragEnterEvent::QDragEnterEvent
                  ((QDragEnterEvent *)aQStack_5c,aQStack_6c,*(undefined4 *)(param_2 + 0x1c),
                   *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x14),
                   *(undefined4 *)(param_2 + 0x18));
        QCoreApplication::sendSpontaneousEvent((QObject *)pQVar4,(QEvent *)aQStack_5c);
        *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb | local_52 & 4;
        QDropEvent::setDropAction(param_2,local_3c);
        QDragEnterEvent::~QDragEnterEvent((QDragEnterEvent *)aQStack_5c);
      }
      return;
    }
LAB_418951a2:
    if ((*(int *)(*(int *)(pQVar4 + 0x14) + 8) << 0x1f < 0) ||
       (iVar1 = QWidget::acceptDrops(pQVar4), iVar1 != 0)) {
      iVar1 = QWidget::acceptDrops(pQVar4);
      if (iVar1 != 0) {
        pQVar3 = (QWidget *)FUN_4186e0fe(param_1 + 0x20);
        if (pQVar4 == pQVar3) {
          FUN_4187399e(auStack_64,iVar5);
          QWidget::mapToGlobal(aQStack_5c);
          QWidget::mapFromGlobal(aQStack_6c);
          QDragMoveEvent::QDragMoveEvent
                    ((QDragMoveEvent *)aQStack_5c,aQStack_6c,*(undefined4 *)(param_2 + 0x1c),
                     *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x14),
                     *(undefined4 *)(param_2 + 0x18),0x3d);
          QDropEvent::setDropAction(aQStack_5c,*(undefined4 *)(param_2 + 0x20));
          if ((int)((uint)*(byte *)(param_2 + 10) << 0x1d) < 0) {
            local_52 = local_52 | 4;
            QDropEvent::setDropAction(aQStack_5c,*(undefined4 *)(param_2 + 0x20));
          }
          QCoreApplication::sendSpontaneousEvent((QObject *)pQVar4,(QEvent *)aQStack_5c);
          *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb | local_52 & 4;
          QDropEvent::setDropAction(param_2,local_3c);
          QDragMoveEvent::~QDragMoveEvent((QDragMoveEvent *)aQStack_5c);
          return;
        }
        goto LAB_418952ec;
      }
      goto LAB_418952ea;
    }
    pQVar4 = *(QWidget **)(*(int *)(pQVar4 + 4) + 8);
  } while( true );
}
