// 功能：QosConfiguration：设置 ExtranetQps。
// 名称：setExtranetQps
// 地址：0x1ee700
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::setExtranetQps(long long) */

void AlibabaCloud::OSS::QosConfiguration::setExtranetQps(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x40) = in_r2;
  *(undefined4 *)((int)param_1 + 0x44) = in_r3;
  return;
}
