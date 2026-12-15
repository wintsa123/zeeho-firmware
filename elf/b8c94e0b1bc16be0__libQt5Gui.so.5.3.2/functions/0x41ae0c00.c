// 功能：QGuiApplicationPrivate：通知 LayoutDirectionChange。
// 名称：notifyLayoutDirectionChange
// 地址：0x41ae0c00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::notifyLayoutDirectionChange() */

void QGuiApplicationPrivate::notifyLayoutDirectionChange(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QGuiApplication aQStack_20 [4];
  QEvent aQStack_1c [12];

  QGuiApplication::topLevelWindows(aQStack_20);
  for (iVar3 = 0; iVar1 = FUN_41ae3670(aQStack_20), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    QEvent::QEvent(aQStack_1c,0x25);
    puVar2 = (undefined4 *)FUN_41ae3660(aQStack_20,iVar3);
    QCoreApplication::sendEvent((QObject *)*puVar2,aQStack_1c);
    QEvent::~QEvent(aQStack_1c);
  }
  FUN_41adb528(aQStack_20);
  return;
}
