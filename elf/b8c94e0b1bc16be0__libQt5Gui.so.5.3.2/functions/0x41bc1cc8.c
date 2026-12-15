// 功能：QImageIOPlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc1cc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOPlugin::qt_metacast(char const*) */

QImageIOPlugin * __thiscall QImageIOPlugin::qt_metacast(QImageIOPlugin *this,char *param_1)

{
  QImageIOPlugin *pQVar1;
  int iVar2;

  pQVar1 = (QImageIOPlugin *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QImageIOPlugin");
    if (iVar2 != 0) {
      pQVar1 = (QImageIOPlugin *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
