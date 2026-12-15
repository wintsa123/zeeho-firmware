// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x35d0ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<DefaultSHA1Factory, std::allocator<DefaultSHA1Factory>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<DefaultSHA1Factory>) */

_Sp_counted_ptr_inplace<DefaultSHA1Factory,std::allocator<DefaultSHA1Factory>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<DefaultSHA1Factory,std::allocator<DefaultSHA1Factory>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<DefaultSHA1Factory,std::allocator<DefaultSHA1Factory>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  DefaultSHA1Factory *pDVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065dcb4;
  allocator<DefaultSHA1Factory>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<DefaultSHA1Factory>::~allocator((allocator<DefaultSHA1Factory> *)aaStack_14);
  pDVar1 = (DefaultSHA1Factory *)_M_ptr(this);
  allocator_traits<std::allocator<DefaultSHA1Factory>>::construct<DefaultSHA1Factory>
            (param_2,pDVar1);
  return this;
}
