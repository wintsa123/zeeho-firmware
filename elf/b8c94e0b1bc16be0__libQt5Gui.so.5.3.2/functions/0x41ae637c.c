// 功能：QWindow：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ae637c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::qt_metacast(char const*) */

QWindow * __thiscall QWindow::qt_metacast(QWindow *this,char *param_1)

{
  QWindow *pQVar1;
  int iVar2;

  pQVar1 = (QWindow *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QWindow");
    if (iVar2 == 0) {
      pQVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"QSurface");
      if (iVar2 != 0) {
        pQVar1 = (QWindow *)QObject::qt_metacast((char *)this);
        return pQVar1;
      }
      pQVar1 = this + 8;
    }
  }
  return pQVar1;
}
