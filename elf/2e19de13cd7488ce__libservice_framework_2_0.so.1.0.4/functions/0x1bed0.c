// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::writeInt32。
// 名称：FUN_0001bed0
// 地址：0x1bed0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001bed0(undefined4 param_1,int param_2)

{
  android::Parcel::writeInt32(param_2);
  android::Parcel::writeInt32(param_2);
  android::Parcel::writeInt32(param_2);
  return;
}
