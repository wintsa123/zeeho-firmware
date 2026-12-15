// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::locale_const&,std::regex_constants::syntax_option_type&>
// 地址：0x239684
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> > >,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::locale const&,
   std::regex_constants::syntax_option_type&>(std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>
   > >, std::locale const&, std::regex_constants::syntax_option_type&) */

_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<std::locale_const&,std::regex_constants::syntax_option_type&>
          (_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4)

{
  _NFA *p_Var1;
  locale *plVar2;
  syntax_option_type *psVar3;
  allocator aaStack_14 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00274e30;
  allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::~allocator
            ((allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>> *)aaStack_14);
  p_Var1 = (_NFA *)_M_ptr(this);
  plVar2 = forward<std::locale_const&>(param_3);
  psVar3 = forward<std::regex_constants::syntax_option_type&>(param_4);
  allocator_traits<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>>::
  construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
            (param_2,p_Var1,plVar2,psVar3);
  return this;
}
