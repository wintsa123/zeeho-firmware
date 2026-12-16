// 功能：QDBusServer：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41328
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServer::qt_metacast(char const*) */

QDBusServer * __thiscall QDBusServer::qt_metacast(QDBusServer *this,char *param_1)

{
  QDBusServer *pQVar1;
  int iVar2;

  pQVar1 = (QDBusServer *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDBusServer");
    if (iVar2 != 0) {
      pQVar1 = (QDBusServer *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
