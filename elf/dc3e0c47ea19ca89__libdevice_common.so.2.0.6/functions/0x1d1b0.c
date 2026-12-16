// 功能：通过过程链接表转发对 android::Parcel::checkInterface 的调用。
// 名称：checkInterface
// 地址：0x1d1b0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::checkInterface(IBinder *param_1)

{
  checkInterface(param_1);
  return;
}
