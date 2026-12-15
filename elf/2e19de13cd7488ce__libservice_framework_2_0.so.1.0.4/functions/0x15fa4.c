// 功能：通过过程链接表转发对 android::Parcel::readInt32 的调用。
// 名称：readInt32
// 地址：0x15fa4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readInt32(void)

{
  readInt32();
  return;
}
