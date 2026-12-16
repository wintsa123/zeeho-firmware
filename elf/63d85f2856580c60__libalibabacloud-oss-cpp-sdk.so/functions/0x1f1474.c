// 功能：调用 LiveChannelRequest::validate 并返回其结果。
// 名称：validate
// 地址：0x1f1474
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelInfoRequest::validate() const */

undefined4 __thiscall
AlibabaCloud::OSS::GetLiveChannelInfoRequest::validate(GetLiveChannelInfoRequest *this)

{
  undefined4 uVar1;

  uVar1 = LiveChannelRequest::validate((LiveChannelRequest *)this);
  return uVar1;
}
