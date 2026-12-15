// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x2258fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::fstream, std::allocator<std::fstream >,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::__cxx11::string const&,
   std::_Ios_Openmode&>(std::allocator<std::fstream >, std::__cxx11::string const&,
   std::_Ios_Openmode&) */

_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2> *
__thiscall
std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>::
_Sp_counted_ptr_inplace<std::__cxx11::string_const&,std::_Ios_Openmode&>
          (_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4)

{
  fstream *pfVar1;
  string *psVar2;
  _Ios_Openmode *p_Var3;
  allocator aaStack_14 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00272650;
  allocator<std::fstream>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<std::fstream>::~allocator((allocator<std::fstream> *)aaStack_14);
  pfVar1 = (fstream *)_M_ptr(this);
  psVar2 = forward<std::__cxx11::string_const&>(param_3);
  p_Var3 = forward<std::_Ios_Openmode&>(param_4);
  allocator_traits<std::allocator<std::fstream>>::
  construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
            (param_2,pfVar1,psVar2,p_Var3);
  return this;
}
