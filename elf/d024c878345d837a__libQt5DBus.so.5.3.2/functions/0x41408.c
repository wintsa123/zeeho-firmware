// 功能：QDBusVirtualObject：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41408
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusVirtualObject::qt_metacast(char const*) */

QDBusVirtualObject * __thiscall
QDBusVirtualObject::qt_metacast(QDBusVirtualObject *this,char *param_1)

{
  QDBusVirtualObject *pQVar1;
  int iVar2;

  pQVar1 = (QDBusVirtualObject *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDBusVirtualObject");
    if (iVar2 != 0) {
      pQVar1 = (QDBusVirtualObject *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
