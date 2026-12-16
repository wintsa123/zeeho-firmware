// 功能：QScreen：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc05d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::qt_metacast(char const*) */

QScreen * __thiscall QScreen::qt_metacast(QScreen *this,char *param_1)

{
  QScreen *pQVar1;
  int iVar2;

  pQVar1 = (QScreen *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QScreen");
    if (iVar2 != 0) {
      pQVar1 = (QScreen *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
