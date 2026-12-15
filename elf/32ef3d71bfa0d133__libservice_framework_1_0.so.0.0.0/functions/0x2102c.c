// 功能：通过过程链接表转发对 android::Parcel::write 的调用。
// 名称：write
// 地址：0x2102c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::write(void *param_1,uint param_2)

{
  write(param_1,param_2);
  return;
}
