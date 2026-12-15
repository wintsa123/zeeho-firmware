// 功能：读取并返回 this 偏移 0x24 处的字段。
// 名称：activity
// 地址：0x37d30
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::activity() const */

undefined4 __thiscall webrtc::AudioBuffer::activity(AudioBuffer *this)

{
  return *(undefined4 *)(this + 0x24);
}
