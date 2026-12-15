// 功能：QPlatformIntegrationPlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bbf9bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegrationPlugin::qt_metacast(char const*) */

QPlatformIntegrationPlugin * __thiscall
QPlatformIntegrationPlugin::qt_metacast(QPlatformIntegrationPlugin *this,char *param_1)

{
  QPlatformIntegrationPlugin *pQVar1;
  int iVar2;

  pQVar1 = (QPlatformIntegrationPlugin *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPlatformIntegrationPlugin");
    if (iVar2 != 0) {
      pQVar1 = (QPlatformIntegrationPlugin *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
