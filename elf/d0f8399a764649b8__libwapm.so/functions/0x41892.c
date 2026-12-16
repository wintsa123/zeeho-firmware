// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：First
// 地址：0x41892
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::First() const */

undefined4 __thiscall webrtc::ListWrapper::First(ListWrapper *this)

{
  return *(undefined4 *)(this + 8);
}
