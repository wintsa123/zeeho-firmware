// 功能：实现 processTabletEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processTabletEvent、FUN_41ae3b82、FUN_41ade3e0、QGuiApplication::topLevelAt、FUN_41ae3544，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：processTabletEvent
// 地址：0x41ae1688
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processTabletEvent(QWindowSystemInterfacePrivate::TabletEvent*) */

void QGuiApplicationPrivate::processTabletEvent(TabletEvent *param_1)

{
  TabletEvent TVar1;
  QObject *pQVar2;
  int iVar3;
  TabletEvent *pTVar4;
  float fVar5;
  float fVar6;
  float local_a0;
  float local_9c;
  undefined1 auStack_98 [8];
  QPoint aQStack_90 [8];
  float local_88;
  float local_84;
  undefined4 local_78;

  TVar1 = param_1[0x20];
  if (tabletState == TVar1) {
    iVar3 = 0x57;
  }
  else {
    tabletState = TVar1;
    if (TVar1 == (TabletEvent)0x0) {
      iVar3 = 0x5d;
    }
    else {
      iVar3 = 0x5c;
    }
  }
  pQVar2 = (QObject *)FUN_41ae3b82(param_1 + 0xc);
  modifier_buttons = *(undefined4 *)(param_1 + 0x1c);
  TVar1 = param_1[0x14];
  if (iVar3 == 0x5c) {
    if (TVar1 != (TabletEvent)0x0) {
      FUN_41ade3e0((QPoint *)&local_88,param_1 + 0x2c);
      pQVar2 = (QObject *)QGuiApplication::topLevelAt((QPoint *)&local_88);
    }
    if (pQVar2 == (QObject *)0x0) {
      return;
    }
    tabletPressTarget = pQVar2;
  }
  else {
    if (TVar1 != (TabletEvent)0x0) {
      pQVar2 = tabletPressTarget;
    }
    if (iVar3 == 0x5d) {
      tabletPressTarget = (QObject *)0x0;
    }
    if (pQVar2 == (QObject *)0x0) {
      return;
    }
  }
  local_a0 = *(float *)(param_1 + 0x24);
  local_9c = *(float *)(param_1 + 0x28);
  pTVar4 = param_1 + 0x2c;
  if (TVar1 != (TabletEvent)0x0) {
    FUN_41ade3e0(aQStack_90,pTVar4);
    FUN_41ae3544((QEvent *)&local_88,aQStack_90);
    fVar6 = *(float *)(param_1 + 0x2c) - local_88;
    fVar5 = *(float *)(param_1 + 0x30) - local_84;
    FUN_41ade3e0(auStack_98,pTVar4);
    QWindow::mapFromGlobal(aQStack_90);
    FUN_41ae3544((QEvent *)&local_88,aQStack_90);
    local_9c = fVar5 + local_84;
    local_a0 = local_88 + fVar6;
  }
  QTabletEvent::QTabletEvent
            (*(QTabletEvent **)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x48),
             *(undefined4 *)(param_1 + 0x4c),(QEvent *)&local_88,iVar3,&local_a0,pTVar4,
             *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
             *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),
             *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
  local_78 = *(undefined4 *)(param_1 + 0x18);
  QCoreApplication::sendSpontaneousEvent(pQVar2,(QEvent *)&local_88);
  QTabletEvent::~QTabletEvent((QTabletEvent *)&local_88);
  return;
}
