// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<char_const*,std::_Ios_Openmode>
// 地址：0x3da5d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::ofstream, std::allocator<std::ofstream >,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<char const*,
   std::_Ios_Openmode>(std::allocator<std::ofstream >, char const*&&, std::_Ios_Openmode&&) */

_Sp_counted_ptr_inplace<std::ofstream,std::allocator<std::ofstream>,(__gnu_cxx::_Lock_policy)2> *
__thiscall
std::_Sp_counted_ptr_inplace<std::ofstream,std::allocator<std::ofstream>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<char_const*,std::_Ios_Openmode>
          (_Sp_counted_ptr_inplace<std::ofstream,std::allocator<std::ofstream>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4)

{
  ofstream *poVar1;
  char **ppcVar2;
  _Ios_Openmode *p_Var3;
  allocator aaStack_14 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f418;
  allocator<std::ofstream>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<std::ofstream>::~allocator((allocator<std::ofstream> *)aaStack_14);
  poVar1 = (ofstream *)_M_ptr(this);
  ppcVar2 = forward<char_const*>(param_3);
  p_Var3 = forward<std::_Ios_Openmode>(param_4);
  allocator_traits<std::allocator<std::ofstream>>::
  construct<std::ofstream,char_const*,std::_Ios_Openmode>(param_2,poVar1,ppcVar2,p_Var3);
  return this;
}
