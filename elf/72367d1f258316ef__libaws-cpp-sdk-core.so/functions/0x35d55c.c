// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x35d55c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<DefaultAES_CBCFactory, std::allocator<DefaultAES_CBCFactory>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<DefaultAES_CBCFactory>) */

_Sp_counted_ptr_inplace<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  DefaultAES_CBCFactory *pDVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065dc60;
  allocator<DefaultAES_CBCFactory>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<DefaultAES_CBCFactory>::~allocator((allocator<DefaultAES_CBCFactory> *)aaStack_14);
  pDVar1 = (DefaultAES_CBCFactory *)_M_ptr(this);
  allocator_traits<std::allocator<DefaultAES_CBCFactory>>::construct<DefaultAES_CBCFactory>
            (param_2,pDVar1);
  return this;
}
