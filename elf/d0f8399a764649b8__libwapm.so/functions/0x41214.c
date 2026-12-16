// 功能：返回表达式 **(undefined4 **)(*(int *)this + 4) 的值。
// 名称：Value
// 地址：0x41214
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Atomic32Wrapper::Value() const */

undefined4 __thiscall webrtc::Atomic32Wrapper::Value(Atomic32Wrapper *this)

{
  return **(undefined4 **)(*(int *)this + 4);
}
