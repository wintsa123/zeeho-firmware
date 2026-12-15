// 功能：通过过程链接表转发对 std::bad_weak_ptr::~bad_weak_ptr 的调用。
// 名称：~bad_weak_ptr
// 地址：0x41c97ac8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::bad_weak_ptr::~bad_weak_ptr(bad_weak_ptr *this)

{
  ~bad_weak_ptr(this);
  return;
}
