// 功能：QAccessiblePlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bbf804
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessiblePlugin::qt_metacast(char const*) */

QAccessiblePlugin * __thiscall QAccessiblePlugin::qt_metacast(QAccessiblePlugin *this,char *param_1)

{
  QAccessiblePlugin *pQVar1;
  int iVar2;

  pQVar1 = (QAccessiblePlugin *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAccessiblePlugin");
    if (iVar2 != 0) {
      pQVar1 = (QAccessiblePlugin *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
