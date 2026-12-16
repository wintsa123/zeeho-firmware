// 功能：读取并返回 this 偏移 0x54 处的字段。
// 名称：Width
// 地址：0x1f2214
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelStatResult::Width() const */

undefined4 __thiscall
AlibabaCloud::OSS::GetLiveChannelStatResult::Width(GetLiveChannelStatResult *this)

{
  return *(undefined4 *)(this + 0x54);
}
