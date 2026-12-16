// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetLiveChannelStatResult>
// 地址：0x1989ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetLiveChannelStatResult&&
   std::forward<AlibabaCloud::OSS::GetLiveChannelStatResult>(std::remove_reference<AlibabaCloud::OSS::GetLiveChannelStatResult>::type&)
    */

GetLiveChannelStatResult * std::forward<AlibabaCloud::OSS::GetLiveChannelStatResult>(type *param_1)

{
  return (GetLiveChannelStatResult *)param_1;
}
