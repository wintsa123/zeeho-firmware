// 功能：通过过程链接表转发对 android::Parcel::dataSize 的调用。
// 名称：dataSize
// 地址：0x175c4
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::dataSize(void)

{
  dataSize();
  return;
}
