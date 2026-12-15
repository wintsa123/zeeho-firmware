// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetLiveChannelHistoryResult>
// 地址：0x163894
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetLiveChannelHistoryResult *
std::forward<AlibabaCloud::OSS::GetLiveChannelHistoryResult>(type *param_1)

{
  GetLiveChannelHistoryResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetLiveChannelHistoryResult>(param_1);
  return pGVar1;
}
