// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::_M_ptr 的调用。
// 名称：_M_ptr
// 地址：0x16cef8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>::_M_ptr
          (__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>> *this)

{
  _M_ptr(this);
  return;
}
