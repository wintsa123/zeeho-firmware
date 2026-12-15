// 功能：QStylePlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41992964
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStylePlugin::qt_metacast(char const*) */

QStylePlugin * __thiscall QStylePlugin::qt_metacast(QStylePlugin *this,char *param_1)

{
  QStylePlugin *pQVar1;
  int iVar2;

  pQVar1 = (QStylePlugin *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QStylePlugin");
    if (iVar2 != 0) {
      pQVar1 = (QStylePlugin *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
