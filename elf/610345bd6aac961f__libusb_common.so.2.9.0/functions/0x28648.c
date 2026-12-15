// 功能：通过过程链接表转发对 libbinder.so::android::BBinder::onTransact 的调用。
// 名称：onTransact
// 地址：0x28648
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact(param_1,param_2,param_3,param_4);
  return;
}
