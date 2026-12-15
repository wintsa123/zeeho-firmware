// 功能：GenerateRTMPSignedUrlRequest：设置 Expires。
// 名称：setExpires
// 地址：0x1e687e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::setExpires(unsigned long long) */

void AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::setExpires(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0xa8) = in_r2;
  *(undefined4 *)((int)param_1 + 0xac) = in_r3;
  return;
}
