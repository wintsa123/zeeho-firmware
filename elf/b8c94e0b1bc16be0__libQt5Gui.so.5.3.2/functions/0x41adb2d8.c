// 功能：QPlatformScreen：调整大小 MaximizedWindows。
// 名称：resizeMaximizedWindows
// 地址：0x41adb2d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::resizeMaximizedWindows() */

void __thiscall QPlatformScreen::resizeMaximizedWindows(QPlatformScreen *this)

{
  QPlatformScreen *pQVar1;
  int iVar2;
  int iVar3;
  QWindow *this_00;
  int local_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  QGuiApplication::allWindows((QGuiApplication *)&local_7c);
  screen(this);
  iVar3 = 0;
  QScreen::geometry();
  screen(this);
  QScreen::availableGeometry();
  (**(code **)(*(int *)this + 0xc))(auStack_58,this);
  (**(code **)(*(int *)this + 0x10))(auStack_48,this);
  do {
    if (*(int *)(local_7c + 0xc) - *(int *)(local_7c + 8) <= iVar3) {
      FUN_41adb528((QGuiApplication *)&local_7c);
      return;
    }
    this_00 = *(QWindow **)(local_7c + (*(int *)(local_7c + 8) + iVar3) * 4 + 0x10);
    pQVar1 = (QPlatformScreen *)platformScreenForWindow(this_00);
    if (this == pQVar1) {
      iVar2 = QWindow::windowState(this_00);
      if (-1 < iVar2 << 0x1e) {
        QWindow::geometry();
        iVar2 = FUN_41adb500(auStack_38,auStack_68);
        if ((iVar2 == 0) && (iVar2 = QWindow::windowState(this_00), -1 < iVar2 << 0x1d)) {
          QWindow::geometry();
          iVar2 = FUN_41adb500(auStack_38,auStack_78);
          if (iVar2 == 0) goto LAB_41adb35e;
        }
      }
      QWindow::setGeometry((QRect *)this_00);
    }
LAB_41adb35e:
    iVar3 = iVar3 + 1;
  } while( true );
}
