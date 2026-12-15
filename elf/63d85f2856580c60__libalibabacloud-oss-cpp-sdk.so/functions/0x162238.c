// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::PutLiveChannelResult>
// 地址：0x162238
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PutLiveChannelResult * std::forward<AlibabaCloud::OSS::PutLiveChannelResult>(type *param_1)

{
  PutLiveChannelResult *pPVar1;

  pPVar1 = forward<AlibabaCloud::OSS::PutLiveChannelResult>(param_1);
  return pPVar1;
}
