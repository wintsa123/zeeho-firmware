// 功能：QAccessibleWidget：添加 ControllingSignal。
// 名称：addControllingSignal
// 地址：0x41922e4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::addControllingSignal(QString const&) */

void QAccessibleWidget::addControllingSignal(QString *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QString::toLatin1_helper((QString *)&local_2c);
  QMetaObject::normalizedSignature((char *)&local_30);
  FUN_41873c34((QString *)&local_2c);
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1 + 0xc))(param_1);
  pcVar2 = (char *)(**(code **)*puVar1)();
  iVar3 = QMetaObject::indexOfSignal(pcVar2);
  if (iVar3 < 0) {
    local_2c = 1;
    uStack_28 = 0x11f;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/accessible/qaccessiblewidget.cpp"
    ;
    local_20 = "void QAccessibleWidget::addControllingSignal(const QString&)";
    iVar3 = *(int *)(local_30 + 0xc) + local_30;
    local_1c = "default";
    puVar1 = (undefined4 *)(**(code **)(*(int *)param_1 + 0xc))(param_1);
    (**(code **)*puVar1)();
    uVar4 = QMetaObject::className();
    QMessageLogger::warning((char *)&local_2c,&DAT_419b0d8d,iVar3,uVar4);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  pcVar2 = (char *)(local_30 + *(int *)(local_30 + 0xc));
  if (pcVar2 == (char *)0x0) {
    iVar5 = 0;
  }
  else {
    for (iVar5 = 0; (*(int *)(local_30 + 4) != iVar5 && (pcVar2[iVar5] != '\0')); iVar5 = iVar5 + 1)
    {
    }
  }
  local_2c = QString::fromLatin1_helper(pcVar2,iVar5);
  FUN_41898f30(iVar3 + 8,(QString *)&local_2c);
  FUN_4186e0ca((QString *)&local_2c);
  FUN_41873c34(&local_30);
  return;
}
