// 功能：实现 operator>>：处理相关业务逻辑；调用 QDBusArgument::TEMPNAMEPLACEHOLDERVALUE、FUN_00038bc4、FUN_00039e38、QDBusUnixFileDescriptor::~QDBusUnixFileDescriptor，根据条件分支处理。
// 名称：operator>>
// 地址：0x39240
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(QDBusUnixFileDescriptor&) const */

QDBusArgument * __thiscall
QDBusArgument::operator>>(QDBusArgument *this,QDBusUnixFileDescriptor *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QDBusUnixFileDescriptor *local_14;

  local_14 = param_1;
  iVar1 = FUN_00038bc4();
  if (iVar1 != 0) {
    FUN_00039e38((QDBusUnixFileDescriptor *)&local_14,*(undefined4 *)this);
    uVar2 = *(undefined4 *)param_1;
    *(QDBusUnixFileDescriptor **)param_1 = local_14;
    local_14 = (QDBusUnixFileDescriptor *)uVar2;
    QDBusUnixFileDescriptor::~QDBusUnixFileDescriptor((QDBusUnixFileDescriptor *)&local_14);
  }
  return this;
}
