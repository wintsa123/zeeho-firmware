// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,void>
// 地址：0x2326a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char> > const,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char> >,
   void>(std::__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char> >,
   (__gnu_cxx::_Lock_policy)2>&&) */

__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2>
::__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,void>
          (__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2>
           *this,__shared_ptr *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  __shared_count<(__gnu_cxx::_Lock_policy)2>::_M_swap
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),
             (__shared_count *)(param_1 + 4));
  *(undefined4 *)param_1 = 0;
  return this;
}
