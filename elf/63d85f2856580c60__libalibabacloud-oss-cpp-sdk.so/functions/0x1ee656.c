// 功能：QosConfiguration：设置 TotalDownloadBandwidth。
// 名称：setTotalDownloadBandwidth
// 地址：0x1ee656
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::setTotalDownloadBandwidth(long long) */

void AlibabaCloud::OSS::QosConfiguration::setTotalDownloadBandwidth(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x18) = in_r2;
  *(undefined4 *)((int)param_1 + 0x1c) = in_r3;
  return;
}
