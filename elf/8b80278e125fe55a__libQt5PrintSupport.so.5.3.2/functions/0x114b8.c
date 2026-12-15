// 功能：QPlatformPrinterSupportPlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x114b8
// 组件：libQt5PrintSupport.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPrinterSupportPlugin::qt_metacast(char const*) */

QPlatformPrinterSupportPlugin * __thiscall
QPlatformPrinterSupportPlugin::qt_metacast(QPlatformPrinterSupportPlugin *this,char *param_1)

{
  QPlatformPrinterSupportPlugin *pQVar1;
  int iVar2;

  pQVar1 = (QPlatformPrinterSupportPlugin *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPlatformPrinterSupportPlugin");
    if (iVar2 != 0) {
      pQVar1 = (QPlatformPrinterSupportPlugin *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
