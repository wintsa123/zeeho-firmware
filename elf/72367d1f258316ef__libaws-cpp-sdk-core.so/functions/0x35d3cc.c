// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x35d3cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<DefaultSHA256HmacFactory, std::allocator<DefaultSHA256HmacFactory>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<DefaultSHA256HmacFactory>)
    */

_Sp_counted_ptr_inplace<DefaultSHA256HmacFactory,std::allocator<DefaultSHA256HmacFactory>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<DefaultSHA256HmacFactory,std::allocator<DefaultSHA256HmacFactory>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<DefaultSHA256HmacFactory,std::allocator<DefaultSHA256HmacFactory>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  DefaultSHA256HmacFactory *pDVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065dc7c;
  allocator<DefaultSHA256HmacFactory>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<DefaultSHA256HmacFactory>::~allocator((allocator<DefaultSHA256HmacFactory> *)aaStack_14)
  ;
  pDVar1 = (DefaultSHA256HmacFactory *)_M_ptr(this);
  allocator_traits<std::allocator<DefaultSHA256HmacFactory>>::construct<DefaultSHA256HmacFactory>
            (param_2,pDVar1);
  return this;
}
