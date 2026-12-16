// 功能：读取并返回 this 偏移 0x38 处的字段。
// 名称：voice_probability
// 地址：0x5a468
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* webrtc::Agc::voice_probability() const */

undefined4 __thiscall webrtc::Agc::voice_probability(Agc *this)

{
  return *(undefined4 *)(this + 0x38);
}
