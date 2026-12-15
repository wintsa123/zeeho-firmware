// 功能：读取并返回 this 偏移 0x60 处的字段。
// 名称：FrameRate
// 地址：0x1f2244
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelStatResult::FrameRate() const */

undefined8 __thiscall
AlibabaCloud::OSS::GetLiveChannelStatResult::FrameRate(GetLiveChannelStatResult *this)

{
  return *(undefined8 *)(this + 0x60);
}
