// 功能：将调用转交给 Rewind。
// 名称：Rewind
// 地址：0x415e8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::FileWrapperImpl::Rewind() */

void __thiscall webrtc::FileWrapperImpl::Rewind(FileWrapperImpl *this)

{
  Rewind(this + -4);
  return;
}
