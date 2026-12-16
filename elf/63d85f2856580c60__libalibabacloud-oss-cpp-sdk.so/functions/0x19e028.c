// 功能：OssResumableBaseRequest：设置 ObjectSize。
// 名称：setObjectSize
// 地址：0x19e028
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::setObjectSize(unsigned long long) */

void AlibabaCloud::OSS::OssResumableBaseRequest::setObjectSize(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x80) = in_r2;
  *(undefined4 *)((int)param_1 + 0x84) = in_r3;
  return;
}
