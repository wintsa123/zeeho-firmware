// 功能：通过过程链接表转发对 std::deque::_M_pop_front_aux 的调用。
// 名称：_M_pop_front_aux
// 地址：0xe4e90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_pop_front_aux
          (deque<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  _M_pop_front_aux(this);
  return;
}
