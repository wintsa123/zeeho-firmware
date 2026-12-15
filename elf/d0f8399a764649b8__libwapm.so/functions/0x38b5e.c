// 功能：读取并返回 this 偏移 0x30 处的字段。
// 名称：stream_drift_samples
// 地址：0x38b5e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::stream_drift_samples() const */

undefined4 __thiscall webrtc::EchoCancellationImpl::stream_drift_samples(EchoCancellationImpl *this)

{
  return *(undefined4 *)(this + 0x30);
}
