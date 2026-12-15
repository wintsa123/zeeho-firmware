// 功能：构造 QDBusUnixFileDescriptor 对象。
// 名称：QDBusUnixFileDescriptor
// 地址：0x40ba4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUnixFileDescriptor::QDBusUnixFileDescriptor(QDBusUnixFileDescriptor const&) */

QDBusUnixFileDescriptor * __thiscall
QDBusUnixFileDescriptor::QDBusUnixFileDescriptor
          (QDBusUnixFileDescriptor *this,QDBusUnixFileDescriptor *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_00022e8e();
  }
  return this;
}
