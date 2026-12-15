// 功能：通过过程链接表转发对 libbinder.so::android::Parcel::writeCString 的调用。
// 名称：writeCString
// 地址：0x28384
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeCString(char *param_1)

{
  writeCString(param_1);
  return;
}
