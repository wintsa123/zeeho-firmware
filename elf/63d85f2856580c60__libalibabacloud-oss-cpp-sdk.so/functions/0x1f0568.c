// 功能：调用 LiveChannelRequest::validate 并返回其结果。
// 名称：validate
// 地址：0x1f0568
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelHistoryRequest::validate() const */

undefined4 __thiscall
AlibabaCloud::OSS::GetLiveChannelHistoryRequest::validate(GetLiveChannelHistoryRequest *this)

{
  undefined4 uVar1;

  uVar1 = LiveChannelRequest::validate((LiveChannelRequest *)this);
  return uVar1;
}
