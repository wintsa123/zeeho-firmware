// 功能：QosConfiguration：设置 IntranetUploadBandwidth。
// 名称：setIntranetUploadBandwidth
// 地址：0x1ee612
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::setIntranetUploadBandwidth(long long) */

void AlibabaCloud::OSS::QosConfiguration::setIntranetUploadBandwidth(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 8) = in_r2;
  *(undefined4 *)((int)param_1 + 0xc) = in_r3;
  return;
}
