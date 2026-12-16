// 功能：通过过程链接表转发对 std::__weak_count::_M_get_use_count 的调用。
// 名称：_M_get_use_count
// 地址：0x30c8b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
          (__weak_count<(__gnu_cxx::_Lock_policy)2> *this)

{
  _M_get_use_count(this);
  return;
}
