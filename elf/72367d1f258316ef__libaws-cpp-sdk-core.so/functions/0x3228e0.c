// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<char_const(&)[1]>
// 地址：0x3228e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,
   std::allocator<std::__cxx11::stringstream >,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<char const (&)
   [1]>(std::allocator<std::__cxx11::stringstream >, char const (&) [1]) */

_Sp_counted_ptr_inplace<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<char_const(&)[1]>
          (_Sp_counted_ptr_inplace<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,_func_forward_type_ptr_conflict **param_3)

{
  char cVar1;
  stringstream *psVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065ce6c;
  allocator<std::__cxx11::stringstream>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<std::__cxx11::stringstream>::~allocator
            ((allocator<std::__cxx11::stringstream> *)aaStack_14);
  psVar2 = (stringstream *)_M_ptr(this);
  cVar1 = ::const(param_3);
  allocator_traits<std::allocator<std::__cxx11::stringstream>>::
  construct<std::__cxx11::stringstream,char_const(&)[1]>(param_2,psVar2,(char *)(int)cVar1);
  return this;
}
