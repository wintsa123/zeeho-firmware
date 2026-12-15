// 功能：构造 QDBusUnixFileDescriptor 对象。
// 名称：QDBusUnixFileDescriptor
// 地址：0x40cec
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUnixFileDescriptor::QDBusUnixFileDescriptor(int) */

QDBusUnixFileDescriptor * __thiscall
QDBusUnixFileDescriptor::QDBusUnixFileDescriptor(QDBusUnixFileDescriptor *this,int param_1)

{
  *(undefined4 *)this = 0;
  if (param_1 != -1) {
    setFileDescriptor(this,param_1);
  }
  return this;
}
