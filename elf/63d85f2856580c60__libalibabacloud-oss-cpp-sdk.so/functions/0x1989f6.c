// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetLiveChannelHistoryResult>
// 地址：0x1989f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetLiveChannelHistoryResult&&
   std::forward<AlibabaCloud::OSS::GetLiveChannelHistoryResult>(std::remove_reference<AlibabaCloud::OSS::GetLiveChannelHistoryResult>::type&)
    */

GetLiveChannelHistoryResult *
std::forward<AlibabaCloud::OSS::GetLiveChannelHistoryResult>(type *param_1)

{
  return (GetLiveChannelHistoryResult *)param_1;
}
