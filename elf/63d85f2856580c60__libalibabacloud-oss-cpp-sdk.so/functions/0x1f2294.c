// 功能：读取并返回 this 偏移 0x88 处的字段。
// 名称：SampleRate
// 地址：0x1f2294
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelStatResult::SampleRate() const */

undefined8 __thiscall
AlibabaCloud::OSS::GetLiveChannelStatResult::SampleRate(GetLiveChannelStatResult *this)

{
  return *(undefined8 *)(this + 0x88);
}
