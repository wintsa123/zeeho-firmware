// 功能：通过过程链接表转发对 android::Parcel::writeInt32 的调用。
// 名称：writeInt32
// 地址：0x1cd24
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeInt32(int param_1)

{
  writeInt32(param_1);
  return;
}
