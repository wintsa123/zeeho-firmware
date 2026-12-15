// 功能：实现 qt_defaultDpiY：处理相关业务逻辑；调用 QCoreApplication::testAttribute、QGuiApplication::primaryScreen、QScreen::logicalDotsPerInchY、FUN_41ad8038，根据条件分支处理，返回处理结果。
// 名称：qt_defaultDpiY
// 地址：0x41b094b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qt_defaultDpiY() */

undefined4 qt_defaultDpiY(void)

{
  int iVar1;
  QScreen *this;
  undefined4 uVar2;

  iVar1 = QCoreApplication::testAttribute(8);
  if (iVar1 == 0) {
    if (qt_is_gui_used == '\0') {
      uVar2 = 0x4b;
    }
    else {
      this = (QScreen *)QGuiApplication::primaryScreen();
      if (this != (QScreen *)0x0) {
        QScreen::logicalDotsPerInchY(this);
        uVar2 = FUN_41ad8038();
        return uVar2;
      }
      uVar2 = 100;
    }
  }
  else {
    uVar2 = 0x60;
  }
  return uVar2;
}
