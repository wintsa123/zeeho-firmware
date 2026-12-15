// 功能：将调用转交给 Erase。
// 名称：PopFront
// 地址：0x41948
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::PopFront() */

void __thiscall webrtc::ListWrapper::PopFront(ListWrapper *this)

{
  Erase(this,*(ListItem **)(this + 8));
  return;
}
