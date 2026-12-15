// 功能：通过过程链接表转发对 android::Parcel::readInt32 的调用。
// 名称：readInt32
// 地址：0x20f58
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readInt32(void)

{
  readInt32();
  return;
}
