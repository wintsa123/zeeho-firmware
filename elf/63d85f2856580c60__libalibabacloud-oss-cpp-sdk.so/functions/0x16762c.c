// 功能：通过过程链接表转发对 std::__shared_ptr::get 的调用。
// 名称：get
// 地址：0x16762c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2>
::get(__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2>
      *this)

{
  get(this);
  return;
}
