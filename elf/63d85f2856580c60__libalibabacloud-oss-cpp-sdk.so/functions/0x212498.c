// 功能：UploadPartRequest：设置 ContentLength。
// 名称：setContentLength
// 地址：0x212498
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::setContentLength(unsigned long long) */

void AlibabaCloud::OSS::UploadPartRequest::setContentLength(ulonglong param_1)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;

  iVar1 = (int)param_1;
  *(undefined4 *)(iVar1 + 0xb8) = in_r2;
  *(undefined4 *)(iVar1 + 0xbc) = in_r3;
  *(undefined1 *)(iVar1 + 0xc0) = 1;
  return;
}
