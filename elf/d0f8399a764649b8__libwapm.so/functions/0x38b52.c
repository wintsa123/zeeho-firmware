// 功能：EchoCancellationImpl：设置 stream_drift_samples。
// 名称：set_stream_drift_samples
// 地址：0x38b52
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::set_stream_drift_samples(int) */

undefined4 __thiscall
webrtc::EchoCancellationImpl::set_stream_drift_samples(EchoCancellationImpl *this,int param_1)

{
  *(int *)(this + 0x30) = param_1;
  this[0x34] = (EchoCancellationImpl)0x1;
  return 0;
}
