// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：level_estimator
// 地址：0x3836a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::level_estimator() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::level_estimator(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 0x18);
}
