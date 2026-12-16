// 功能：读取并返回 this 偏移 0x70 处的字段。
// 名称：FragDuration
// 地址：0x1f196c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelInfoResult::FragDuration() const */

undefined8 __thiscall
AlibabaCloud::OSS::GetLiveChannelInfoResult::FragDuration(GetLiveChannelInfoResult *this)

{
  return *(undefined8 *)(this + 0x70);
}
