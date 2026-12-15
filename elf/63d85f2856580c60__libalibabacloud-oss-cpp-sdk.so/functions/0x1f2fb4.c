// 功能：GetObjectRequest：设置 TrafficLimit。
// 名称：setTrafficLimit
// 地址：0x1f2fb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::setTrafficLimit(unsigned long long) */

void AlibabaCloud::OSS::GetObjectRequest::setTrafficLimit(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x120) = in_r2;
  *(undefined4 *)((int)param_1 + 0x124) = in_r3;
  return;
}
