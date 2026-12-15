// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusUnixFileDescriptor::QDBusUnixFileDescriptor、FUN_0003800e、QDBusUnixFileDescriptor::giveFileDescriptor，读写参数对象字段，返回处理结果。
// 名称：FUN_00039e38
// 地址：0x39e38
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusUnixFileDescriptor * FUN_00039e38(QDBusUnixFileDescriptor *param_1,int param_2)

{
  int iVar1;

  QDBusUnixFileDescriptor::QDBusUnixFileDescriptor(param_1);
  iVar1 = FUN_0003800e(param_2 + 0x10);
  QDBusUnixFileDescriptor::giveFileDescriptor(param_1,iVar1);
  return param_1;
}
