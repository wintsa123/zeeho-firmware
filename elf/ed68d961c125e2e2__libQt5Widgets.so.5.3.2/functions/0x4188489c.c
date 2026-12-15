// 功能：QWidgetPrivate：设置 WindowIcon_helper。
// 名称：setWindowIcon_helper
// 地址：0x4188489c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setWindowIcon_helper() */

void QWidgetPrivate::setWindowIcon_helper(void)

{
  int in_r0;
  int iVar1;
  undefined4 *puVar2;
  QObject *pQVar3;
  int iVar4;
  QEvent aQStack_1c [12];

  QEvent::QEvent(aQStack_1c,0x22);
  QCoreApplication::sendEvent(*(QObject **)(in_r0 + 4),aQStack_1c);
  for (iVar4 = 0; iVar1 = FUN_4188ac06(in_r0 + 0xc), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)FUN_4188ac10(in_r0 + 0xc,iVar4);
    pQVar3 = (QObject *)FUN_4188a9ce(*puVar2);
    if ((pQVar3 != (QObject *)0x0) && (-1 < *(int *)(*(int *)(pQVar3 + 0x14) + 8) << 0x1f)) {
      QCoreApplication::sendEvent(pQVar3,aQStack_1c);
    }
  }
  QEvent::~QEvent(aQStack_1c);
  return;
}
