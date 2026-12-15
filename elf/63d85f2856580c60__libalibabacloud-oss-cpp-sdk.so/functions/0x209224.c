// 功能：SelectObjectRequest：设置 SkippedRecords。
// 名称：setSkippedRecords
// 地址：0x209224
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::setSkippedRecords(bool, unsigned long long) */

void AlibabaCloud::OSS::SelectObjectRequest::setSkippedRecords(bool param_1,ulonglong param_2)

{
  undefined1 in_r1;

  *(undefined1 *)(param_1 + 0x160) = in_r1;
  *(ulonglong *)(param_1 + 0x168) = param_2;
  return;
}
