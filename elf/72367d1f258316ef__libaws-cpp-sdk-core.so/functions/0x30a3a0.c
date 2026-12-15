// 功能：通过过程链接表转发对 std::__shared_count::_M_swap 的调用。
// 名称：_M_swap
// 地址：0x30a3a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_swap
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,__shared_count *param_1)

{
  _M_swap(this,param_1);
  return;
}
