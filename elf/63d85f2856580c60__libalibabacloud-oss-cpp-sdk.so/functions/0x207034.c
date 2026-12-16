// 功能：PutLiveChannelRequest：设置 FragDuration。
// 名称：setFragDuration
// 地址：0x207034
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::setFragDuration(unsigned long long) */

void AlibabaCloud::OSS::PutLiveChannelRequest::setFragDuration(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x120) = in_r2;
  *(undefined4 *)((int)param_1 + 0x124) = in_r3;
  return;
}
