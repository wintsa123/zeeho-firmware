// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,void>
// 地址：0x231712
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char> >
   const>::shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char> >,
   void>(std::shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char> > >&&) */

shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const> * __thiscall
std::shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const>::
shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,void>
          (shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const> *this,
          shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>&>(param_1);
  __shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2>
  ::__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,void>
            ((__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2>
              *)this,(__shared_ptr *)ptVar1);
  return this;
}
