// 功能：QApplicationPrivate：通知 WindowIconChanged。
// 名称：notifyWindowIconChanged
// 地址：0x418708bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::notifyWindowIconChanged() */

void QApplicationPrivate::notifyWindowIconChanged(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QWidget *this;
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 local_30;
  QEvent aQStack_2c [12];

  QEvent::QEvent(aQStack_2c,0x23);
  QApplication::topLevelWidgets();
  QGuiApplication::topLevelWindows();
  for (iVar3 = 0; iVar1 = FUN_41873a28(auStack_38), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)FUN_41873a32(auStack_38,iVar3);
    this = (QWidget *)*puVar2;
    local_30 = QWidget::windowHandle(this);
    iVar1 = FUN_41874084(&local_34,&local_30,0);
    if (-1 < iVar1) {
      if (iVar1 < *(int *)(local_34 + 0xc) - *(int *)(local_34 + 8)) {
        FUN_4187422a(&local_34);
        QListData::remove((int)&local_34);
      }
    }
    QCoreApplication::sendEvent((QObject *)this,aQStack_2c);
  }
  iVar3 = 0;
  while( true ) {
    if (*(int *)(local_34 + 0xc) - *(int *)(local_34 + 8) <= iVar3) break;
    iVar1 = *(int *)(local_34 + 8) + iVar3;
    iVar3 = iVar3 + 1;
    QCoreApplication::sendEvent(*(QObject **)(local_34 + iVar1 * 4 + 0x10),aQStack_2c);
  }
  FUN_41873da8(&local_34);
  FUN_41873d92(auStack_38);
  QEvent::~QEvent(aQStack_2c);
  return;
}
