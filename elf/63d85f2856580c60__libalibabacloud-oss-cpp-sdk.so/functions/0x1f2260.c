// 功能：读取并返回 this 偏移 0x68 处的字段。
// 名称：VideoBandWidth
// 地址：0x1f2260
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelStatResult::VideoBandWidth() const */

undefined8 __thiscall
AlibabaCloud::OSS::GetLiveChannelStatResult::VideoBandWidth(GetLiveChannelStatResult *this)

{
  return *(undefined8 *)(this + 0x68);
}
