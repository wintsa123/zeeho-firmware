// 功能：读取并返回 this 偏移 0x28 处的字段。
// 名称：suppression_level
// 地址：0x38b44
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::suppression_level() const */

undefined4 __thiscall webrtc::EchoCancellationImpl::suppression_level(EchoCancellationImpl *this)

{
  return *(undefined4 *)(this + 0x28);
}
