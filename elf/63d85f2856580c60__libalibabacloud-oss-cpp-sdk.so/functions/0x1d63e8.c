// 功能：HttpRequest：设置 Crc64Result。
// 名称：setCrc64Result
// 地址：0x1d63e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::setCrc64Result(unsigned long long) */

void AlibabaCloud::OSS::HttpRequest::setCrc64Result(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x100) = in_r2;
  *(undefined4 *)((int)param_1 + 0x104) = in_r3;
  return;
}
