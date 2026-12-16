// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、__cxa_guard_acquire、QVariant::toBool、__cxa_guard_release、QVariant::~QVariant，操作全局量 DAT_41a3a5c8、DAT_41a3a5d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41894d36
// 地址：0x41894d36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41894d36(int param_1,QMouseEvent *param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  QWidget *pQVar4;
  QWidget *pQVar5;
  int iVar6;
  undefined4 uVar7;
  QObject *pQVar8;
  QEvent *pQVar9;
  QMouseEvent *pQVar10;
  undefined4 uVar11;
  QWidget *pQVar12;
  undefined4 uVar13;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  QPoint aQStack_88 [8];
  undefined1 auStack_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  QVariant aQStack_68 [16];
  undefined4 local_58;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41a3a5c8 << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&DAT_41a3a5c8), iVar3 != 0)) {
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
              (aQStack_68,QGuiApplicationPrivate::platform_theme,0x1d);
    QVariant::toBool();
    __cxa_guard_release(&DAT_41a3a5c8);
    QVariant::~QVariant(aQStack_68);
  }
  iVar3 = QApplicationPrivate::inPopupMode();
  if (iVar3 == 0) {
    iVar3 = QApplicationPrivate::modalState();
    if ((iVar3 != 0) &&
       (iVar3 = FUN_418915aa(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(param_2 + 8)),
       iVar3 == 0)) {
      return;
    }
    pQVar4 = *(QWidget **)(param_1 + 0x14);
    FUN_4187399e((QPoint *)aQStack_68,param_2 + 0x14);
    pQVar4 = (QWidget *)QWidget::childAt(pQVar4,(QPoint *)aQStack_68);
    FUN_4187399e(&local_78,param_2 + 0x14);
    pQVar5 = *(QWidget **)(param_1 + 0x14);
    if (pQVar4 == (QWidget *)0x0) {
      pQVar4 = pQVar5;
    }
    if (*(short *)(param_2 + 8) == 2) {
      DAT_41a3a5d0 = pQVar4;
    }
    FUN_4187399e((QPoint *)aQStack_68,param_2 + 0x1c);
    pQVar5 = (QWidget *)
             QApplicationPrivate::pickMouseReceiver
                       (pQVar5,(QPoint *)aQStack_68,&local_78,*(undefined2 *)(param_2 + 8),
                        *(undefined4 *)(param_2 + 0x30),DAT_41a3a5d0,pQVar4);
    if (pQVar5 == (QWidget *)0x0) {
      if (*(short *)(param_2 + 8) == 3) {
        QGuiApplicationPrivate::mouse_buttons =
             QGuiApplicationPrivate::mouse_buttons & ~*(uint *)(param_2 + 0x2c);
        return;
      }
      return;
    }
    if ((*(short *)(param_2 + 8) == 2) && (iVar3 = QMouseEvent::flags(), iVar3 << 0x1f < 0)) {
      return;
    }
    uVar2 = *(undefined2 *)(param_2 + 8);
    FUN_41873984(auStack_70,&local_78);
    QMouseEvent::QMouseEvent
              ((QMouseEvent *)aQStack_68,uVar2,auStack_70,param_2 + 0x1c,param_2 + 0x24,
               *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
               *(undefined4 *)(param_2 + 0xc));
    uVar7 = QGuiApplicationPrivate::mouseEventSource(param_2);
    QGuiApplicationPrivate::setMouseEventSource((QPoint *)aQStack_68,uVar7);
    local_58 = *(undefined4 *)(param_2 + 0x10);
    QApplicationPrivate::sendMouseEvent
              (pQVar5,(QMouseEvent *)aQStack_68,pQVar4,*(QWidget **)(param_1 + 0x14),&DAT_41a3a5d0,
               (QPointer *)&DAT_41a3a5b8,true);
    QMouseEvent::~QMouseEvent((QMouseEvent *)aQStack_68);
    return;
  }
  pQVar4 = (QWidget *)QApplication::activePopupWidget();
  FUN_4187399e((QPoint *)&local_90,param_2 + 0x14);
  if (*(QWidget **)(param_1 + 0x14) != pQVar4) {
    FUN_4187399e(aQStack_68,param_2 + 0x24);
    QWidget::mapFromGlobal((QPoint *)&local_98);
    local_90 = local_98;
    uStack_8c = uStack_94;
  }
  pQVar5 = (QWidget *)QWidget::childAt(pQVar4,(QPoint *)&local_90);
  if (DAT_41a3a5cc != pQVar4) {
    DAT_41a3a5cc = (QWidget *)0x0;
    DAT_41a3a5d0 = (QWidget *)0x0;
  }
  sVar1 = *(short *)(param_2 + 8);
  if (sVar1 != 3) {
    if ((sVar1 == 4) || (sVar1 == 2)) {
      DAT_41a3a5cc = pQVar4;
      DAT_41a3a5d0 = pQVar5;
    }
    iVar3 = 0;
  }
  iVar6 = FUN_418739be(pQVar4,0);
  if (iVar6 == 0) {
    DAT_41a3a5d4 = '\0';
    pQVar10 = param_2 + 0x24;
    local_78 = local_90;
    uStack_74 = uStack_8c;
    pQVar12 = DAT_41a3a5d0;
    if (DAT_41a3a5d0 == (QWidget *)0x0) {
      if (pQVar5 != (QWidget *)0x0) {
        pQVar12 = pQVar5;
        goto LAB_41894e3a;
      }
      pQVar12 = pQVar4;
    }
    else {
LAB_41894e3a:
      if (pQVar12 != pQVar4) {
        FUN_4187399e((QPoint *)aQStack_68,pQVar10);
        QWidget::mapFromGlobal((QPoint *)&local_98);
        local_78 = local_98;
        uStack_74 = uStack_94;
      }
    }
    pQVar5 = *(QWidget **)(param_1 + 0x14);
    FUN_4187399e(auStack_70,pQVar10);
    QWidget::mapFromGlobal((QPoint *)aQStack_68);
    pQVar5 = (QWidget *)QWidget::childAt(pQVar5,(QPoint *)aQStack_68);
    uVar2 = *(undefined2 *)(param_2 + 8);
    FUN_41873984(auStack_70,&local_78);
    QMouseEvent::QMouseEvent
              ((QMouseEvent *)aQStack_68,uVar2,auStack_70,param_2 + 0x1c,pQVar10,
               *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
               *(undefined4 *)(param_2 + 0xc));
    uVar7 = QGuiApplicationPrivate::mouseEventSource(param_2);
    QGuiApplicationPrivate::setMouseEventSource((QPoint *)aQStack_68,uVar7);
    local_58 = *(undefined4 *)(param_2 + 0x10);
    QApplicationPrivate::sendMouseEvent
              (pQVar12,(QMouseEvent *)aQStack_68,pQVar5,*(QWidget **)(param_1 + 0x14),&DAT_41a3a5d0,
               (QPointer *)&DAT_41a3a5b8,true);
    QMouseEvent::~QMouseEvent((QMouseEvent *)aQStack_68);
  }
  else if (*(ushort *)(param_2 + 8) - 2 < 3) {
    QWidget::close(pQVar4);
  }
  pQVar5 = (QWidget *)QApplication::activePopupWidget();
  if ((pQVar4 == pQVar5) || (DAT_41a3a5d4 == '\0')) goto LAB_4189500c;
  if (*(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 8) != '\t') {
    DAT_41a3a5d0 = (QWidget *)0x0;
  }
  if (*(short *)(param_2 + 8) == 2) {
    pQVar10 = param_2 + 0x24;
    FUN_4187399e((QPoint *)aQStack_68,pQVar10);
    pQVar4 = (QWidget *)QApplication::widgetAt((QPoint *)aQStack_68);
    if ((pQVar4 != (QWidget *)0x0) &&
       (iVar6 = QApplicationPrivate::isBlockedByModal(pQVar4), iVar6 == 0)) {
      iVar6 = QWidget::isActiveWindow(pQVar4);
      if (iVar6 == 0) {
        QWidget::activateWindow(pQVar4);
        QWidget::raise(pQVar4);
      }
      pQVar8 = (QObject *)QWidget::windowHandle(pQVar4);
      if (pQVar8 == (QObject *)0x0) {
        pQVar4 = (QWidget *)QWidget::nativeParentWidget(pQVar4);
        pQVar8 = (QObject *)QWidget::windowHandle(pQVar4);
        if (pQVar8 == (QObject *)0x0) goto LAB_41895004;
      }
      QWindow::geometry();
      FUN_4187399e(auStack_70,pQVar10);
      iVar6 = QRect::contains((QPoint *)aQStack_68,SUB41(auStack_70,0));
      if (iVar6 != 0) {
        FUN_4187399e((QPoint *)aQStack_68,pQVar10);
        QWindow::mapFromGlobal(aQStack_88);
        FUN_41873984(&local_78,aQStack_88);
        FUN_41873984(auStack_70,aQStack_88);
        FUN_4187399e(auStack_80,pQVar10);
        FUN_41873984((QPoint *)aQStack_68,auStack_80);
        uVar13 = *(undefined4 *)(param_2 + 0x2c);
        uVar11 = *(undefined4 *)(param_2 + 0x30);
        uVar7 = *(undefined4 *)(param_2 + 0xc);
        pQVar9 = operator_new(0x40);
        QMouseEvent::QMouseEvent
                  ((QMouseEvent *)pQVar9,2,&local_78,auStack_70,(QPoint *)aQStack_68,uVar13,uVar11,
                   uVar7);
        pQVar9[10] = (QEvent)((byte)pQVar9[10] | 2);
        uVar7 = QGuiApplicationPrivate::mouseEventSource(param_2);
        QGuiApplicationPrivate::setMouseEventSource(pQVar9,uVar7);
        *(undefined4 *)(pQVar9 + 0x10) = *(undefined4 *)(param_2 + 0x10);
        QCoreApplication::postEvent(pQVar8,pQVar9,0);
      }
    }
  }
LAB_41895004:
  DAT_41a3a5d4 = '\0';
LAB_4189500c:
  if (iVar3 != 0) {
    DAT_41a3a5cc = (QWidget *)0x0;
    DAT_41a3a5d0 = (QWidget *)0x0;
  }
  return;
}
