// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：gain_control
// 地址：0x38362
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::gain_control() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::gain_control(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 0x10);
}
