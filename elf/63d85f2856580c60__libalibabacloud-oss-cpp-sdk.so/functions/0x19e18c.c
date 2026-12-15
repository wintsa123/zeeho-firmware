// 功能：OssResumableBaseRequest：设置 TrafficLimit。
// 名称：setTrafficLimit
// 地址：0x19e18c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::setTrafficLimit(unsigned long long) */

void AlibabaCloud::OSS::OssResumableBaseRequest::setTrafficLimit(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0xd8) = in_r2;
  *(undefined4 *)((int)param_1 + 0xdc) = in_r3;
  return;
}
