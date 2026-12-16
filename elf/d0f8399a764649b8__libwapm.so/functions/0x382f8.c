// 功能：构造 AudioChannel 对象。
// 名称：AudioChannel
// 地址：0x382f8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioChannel::AudioChannel() */

AudioChannel * __thiscall webrtc::AudioChannel::AudioChannel(AudioChannel *this)

{
  memset(this,0,0x280);
  return this;
}
