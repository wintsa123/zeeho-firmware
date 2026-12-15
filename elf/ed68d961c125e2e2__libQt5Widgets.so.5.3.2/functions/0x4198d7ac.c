// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QMetaObject::cast、QGraphicsView::scene、QGraphicsScene::mouseGrabberItem、QGraphicsItem::ungrabMouse，操作全局量 LAB_4198d7de，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198d7ac
// 地址：0x4198d7ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198d7ac(int param_1,int param_2,uint param_3)

{
  int iVar1;
  QWidget *this;
  QObject *pQVar2;
  QGraphicsView *this_00;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_98 [8];
  QPoint aQStack_90 [8];
  undefined1 auStack_88 [8];
  QPoint aQStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  QEvent aQStack_68 [68];

  iVar4 = param_1 + 0x18;
  iVar1 = FUN_4186e0fe(iVar4);
  if (iVar1 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  iVar1 = FUN_4186e0fe(iVar4);
  if (((*(int *)(*(int *)(iVar1 + 4) + 8) != 0) &&
      (this_00 = (QGraphicsView *)QMetaObject::cast((QObject *)&QGraphicsView::staticMetaObject),
      this_00 != (QGraphicsView *)0x0)) && (iVar1 = QGraphicsView::scene(this_00), iVar1 != 0)) {
    QGraphicsView::scene(this_00);
    iVar1 = QGraphicsScene::mouseGrabberItem();
    if (iVar1 != 0) {
      if ((param_3 & 1) != 0) {
        QGraphicsItem::ungrabMouse();
      }
      goto LAB_4198d7de;
    }
  }
  iVar1 = 0;
LAB_4198d7de:
  if (param_2 != 0) {
    uVar3 = (uint)*(ushort *)(param_2 + 8);
    iVar5 = param_2 + 0x24;
    FUN_4186e0fe(iVar4);
    FUN_4187399e(auStack_98,iVar5);
    QWidget::mapFromGlobal(aQStack_90);
    FUN_41873984(auStack_78,aQStack_90);
    this = (QWidget *)FUN_4186e0fe(iVar4);
    QWidget::window(this);
    puVar6 = auStack_88;
    FUN_4187399e(puVar6,iVar5);
    QWidget::mapFromGlobal(aQStack_80);
    FUN_41873984(auStack_70,aQStack_80);
    QMouseEvent::QMouseEvent
              ((QMouseEvent *)aQStack_68,uVar3,auStack_78,auStack_70,iVar5,
               *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
               *(undefined4 *)(param_2 + 0xc),uVar3,puVar6);
    pQVar2 = (QObject *)FUN_4186e0fe(iVar4);
    QCoreApplication::sendSpontaneousEvent(pQVar2,aQStack_68);
    QMouseEvent::~QMouseEvent((QMouseEvent *)aQStack_68);
  }
  if ((iVar1 != 0) && ((param_3 & 2) != 0)) {
    QGraphicsItem::grabMouse();
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}
