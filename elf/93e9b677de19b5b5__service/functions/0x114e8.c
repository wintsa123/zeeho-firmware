// 功能：通过过程链接表转发对 android::Parcel::print 的调用。
// 名称：print
// 地址：0x114e8
// 组件：service
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::print(TextOutput *param_1,uint param_2)

{
  print(param_1,param_2);
  return;
}
