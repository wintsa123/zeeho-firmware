// 功能：QCoreApplicationPrivate：发送 PostedEvents。
// 名称：sendPostedEvents
// 地址：0x4159b336
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::sendPostedEvents(QObject*, int, QThreadData*) */

void QCoreApplicationPrivate::sendPostedEvents(QObject *param_1,int param_2,QThreadData *param_3)

{
  QEvent *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QObject *pQVar5;
  QThreadData *pQVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  QEvent *local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  QObject *local_3c;
  uint uStack_38;
  QThreadData *local_34;
  char *local_30;
  char *local_2c;

  if (param_2 == -1) {
    param_2 = 0;
  }
  if ((param_1 != (QObject *)0x0) && (*(QThreadData **)(*(int *)(param_1 + 4) + 0x20) != param_3)) {
    local_3c = (QObject *)0x1;
    uStack_38 = 0x581;
    local_34 = (QThreadData *)0x41688a50;
    local_30 = "static void QCoreApplicationPrivate::sendPostedEvents(QObject*, int, QThreadData*)";
    local_2c = "default";
    QMessageLogger::warning
              ((char *)&local_3c,
               "QCoreApplication::sendPostedEvents: Cannot send posted events for objects in another thread"
              );
    return;
  }
  *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
  FUN_414de02c(auStack_50,param_3 + 0x1c);
  iVar3 = *(int *)(*(int *)(param_3 + 0xc) + 4);
  param_3[0x3d] = (QThreadData)(iVar3 == 0);
  if ((iVar3 != 0) && ((param_1 == (QObject *)0x0 || (*(int *)(*(int *)(param_1 + 4) + 0x14) != 0)))
     ) {
    param_3[0x3d] = (QThreadData)0x1;
    local_4c = *(undefined4 *)(param_3 + 0x14);
    if ((param_2 == 0) && (param_1 == (QObject *)0x0)) {
      pQVar6 = param_3 + 0x14;
    }
    else {
      pQVar6 = (QThreadData *)&local_4c;
    }
    *(int *)(param_3 + 0x18) = iVar3;
    local_3c = param_1;
    uStack_38 = param_2;
    local_34 = param_3;
    local_30._0_1_ = 1;
LAB_4159b3e6:
    while( true ) {
      do {
        iVar3 = *(int *)(param_3 + 0xc);
        iVar4 = *(int *)pQVar6;
        if ((*(int *)(iVar3 + 4) <= iVar4) || (*(int *)(param_3 + 0x18) <= iVar4))
        goto LAB_4159b4a6;
        iVar2 = iVar4 * 0xc + *(int *)(iVar3 + 0xc);
        *(int *)pQVar6 = iVar4 + 1;
        puVar7 = (undefined4 *)(iVar3 + iVar2);
        pQVar1 = (QEvent *)puVar7[1];
      } while (pQVar1 == (QEvent *)0x0);
      if (((param_1 == (QObject *)0x0) || (*(QObject **)(iVar3 + iVar2) == param_1)) &&
         ((param_2 == 0 || ((uint)*(ushort *)(pQVar1 + 8) == param_2)))) break;
      param_3[0x3d] = (QThreadData)0x0;
    }
    if (*(ushort *)(pQVar1 + 8) == 0x34) {
      iVar4 = *(int *)(pQVar1 + 0xc);
      iVar8 = *(int *)(param_3 + 4);
      if ((iVar4 <= iVar8) && ((iVar4 != 0 || (iVar8 < 1)))) {
        if (param_2 != 0x34) {
          if ((param_2 == 0) && (param_1 == (QObject *)0x0)) {
            local_48 = (QEvent *)*puVar7;
            uStack_44 = puVar7[1];
            uStack_40 = puVar7[2];
            puVar7[1] = 0;
            FUN_4159c0a0(param_3 + 0xc,&local_48);
          }
          goto LAB_4159b3e6;
        }
        if (iVar8 != iVar4) goto LAB_4159b3e6;
      }
    }
    pQVar1[10] = (QEvent)((byte)pQVar1[10] & 0xfe);
    pQVar5 = *(QObject **)(iVar3 + iVar2);
    iVar3 = *(int *)(pQVar5 + 4);
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
    puVar7[1] = 0;
    FUN_4159966c(auStack_50);
    local_48 = pQVar1;
    QCoreApplication::sendEvent(pQVar5,pQVar1);
    FUN_4159bb74(&local_48);
    FUN_41599680(auStack_50);
    goto LAB_4159b3e6;
  }
  *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + -1;
LAB_4159b3b2:
  FUN_4159966c(auStack_50);
  return;
LAB_4159b4a6:
  local_30 = (char *)((uint)local_30._1_3_ << 8);
  FUN_4159b2d0(&local_3c);
  goto LAB_4159b3b2;
}
