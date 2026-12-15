// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::readInt32，读写参数对象字段。
// 名称：FUN_0001bef2
// 地址：0x1bef2
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001bef2(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = android::Parcel::readInt32();
  *param_1 = uVar1;
  uVar1 = android::Parcel::readInt32();
  param_1[1] = uVar1;
  uVar1 = android::Parcel::readInt32();
  param_1[2] = uVar1;
  return;
}
