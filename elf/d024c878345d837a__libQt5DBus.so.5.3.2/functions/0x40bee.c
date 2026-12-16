// 功能：析构 QDBusUnixFileDescriptor 对象。
// 名称：~QDBusUnixFileDescriptor
// 地址：0x40bee
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUnixFileDescriptor::~QDBusUnixFileDescriptor() */

QDBusUnixFileDescriptor * __thiscall
QDBusUnixFileDescriptor::~QDBusUnixFileDescriptor(QDBusUnixFileDescriptor *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_00022eda(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_00040b92(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
