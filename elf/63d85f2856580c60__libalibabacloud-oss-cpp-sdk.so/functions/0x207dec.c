// 功能：PutLiveChannelStatusRequest：设置 状态。
// 名称：setStatus
// 地址：0x207dec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelStatusRequest::setStatus(AlibabaCloud::OSS::LiveChannelStatus)
    */

void __thiscall
AlibabaCloud::OSS::PutLiveChannelStatusRequest::setStatus
          (PutLiveChannelStatusRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0xa4) = param_2;
  return;
}
