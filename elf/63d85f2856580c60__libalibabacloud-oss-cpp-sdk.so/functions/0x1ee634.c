// 功能：QosConfiguration：设置 ExtranetUploadBandwidth。
// 名称：setExtranetUploadBandwidth
// 地址：0x1ee634
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::setExtranetUploadBandwidth(long long) */

void AlibabaCloud::OSS::QosConfiguration::setExtranetUploadBandwidth(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x10) = in_r2;
  *(undefined4 *)((int)param_1 + 0x14) = in_r3;
  return;
}
