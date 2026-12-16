// 功能：QWidgetPrivate：设置 WinId。
// 名称：setWinId
// 地址：0x418840c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setWinId(unsigned int) */

void QWidgetPrivate::setWinId(uint param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  bool bVar3;
  QObject *local_28;
  QEvent aQStack_24 [12];

  local_28 = *(QObject **)(param_1 + 4);
  bVar3 = false;
  if (DAT_41a3a4e8 != (QObject *)0x0) {
    if (DAT_41a3a4e8 == local_28) {
      bVar3 = false;
    }
    else {
      bVar3 = *(char *)(*(int *)(local_28 + 0x14) + 8) == '\x11';
    }
  }
  if (((mapper != 0) && (*(int *)(param_1 + 0x94) != 0)) && (!bVar3)) {
    FUN_4188afc4(mapper,param_1 + 0x94);
  }
  iVar1 = mapper;
  iVar2 = *(int *)(param_1 + 0x94);
  *(int *)(param_1 + 0x94) = in_r1;
  if (((iVar1 != 0) && (in_r1 != 0)) && (!bVar3)) {
    FUN_4188af50(iVar1,param_1 + 0x94,&local_28);
  }
  if (iVar2 != in_r1) {
    QEvent::QEvent(aQStack_24,0xcb);
    QCoreApplication::sendEvent(local_28,aQStack_24);
    QEvent::~QEvent(aQStack_24);
  }
  return;
}
