// 功能：读取并返回 this 偏移 0x28 处的字段。
// 名称：analog_level_minimum
// 地址：0x39960
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::analog_level_minimum() const */

undefined4 __thiscall webrtc::GainControlImpl::analog_level_minimum(GainControlImpl *this)

{
  return *(undefined4 *)(this + 0x28);
}
