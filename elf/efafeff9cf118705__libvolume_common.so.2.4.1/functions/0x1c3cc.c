// 功能：通过过程链接表转发对 android::Parcel::writeString8 的调用。
// 名称：writeString8
// 地址：0x1c3cc
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeString8(String8 *param_1)

{
  writeString8(param_1);
  return;
}
