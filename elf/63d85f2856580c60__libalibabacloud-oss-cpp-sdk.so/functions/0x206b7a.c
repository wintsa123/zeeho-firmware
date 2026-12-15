// 功能：PostVodPlaylistRequest：设置 StartTime。
// 名称：setStartTime
// 地址：0x206b7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PostVodPlaylistRequest::setStartTime(unsigned long long) */

void AlibabaCloud::OSS::PostVodPlaylistRequest::setStartTime(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0xa8) = in_r2;
  *(undefined4 *)((int)param_1 + 0xac) = in_r3;
  return;
}
