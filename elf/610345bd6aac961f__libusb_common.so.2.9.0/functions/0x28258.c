// 功能：通过过程链接表转发对 libbinder.so::android::Parcel::write 的调用。
// 名称：write
// 地址：0x28258
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::write(void *param_1,uint param_2)

{
  write(param_1,param_2);
  return;
}
