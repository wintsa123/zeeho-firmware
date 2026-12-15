// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x318348
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Crt::Io::ClientBootstrap,
   std::allocator<Aws::Crt::Io::ClientBootstrap>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<Aws::Crt::Io::EventLoopGroup&,
   Aws::Crt::Io::DefaultHostResolver&>(std::allocator<Aws::Crt::Io::ClientBootstrap>,
   Aws::Crt::Io::EventLoopGroup&, Aws::Crt::Io::DefaultHostResolver&) */

_Sp_counted_ptr_inplace<Aws::Crt::Io::ClientBootstrap,std::allocator<Aws::Crt::Io::ClientBootstrap>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Crt::Io::ClientBootstrap,std::allocator<Aws::Crt::Io::ClientBootstrap>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
          (_Sp_counted_ptr_inplace<Aws::Crt::Io::ClientBootstrap,std::allocator<Aws::Crt::Io::ClientBootstrap>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4)

{
  ClientBootstrap *pCVar1;
  EventLoopGroup *pEVar2;
  DefaultHostResolver *pDVar3;
  allocator aaStack_14 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065d05c;
  allocator<Aws::Crt::Io::ClientBootstrap>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Crt::Io::ClientBootstrap>::~allocator
            ((allocator<Aws::Crt::Io::ClientBootstrap> *)aaStack_14);
  pCVar1 = (ClientBootstrap *)_M_ptr(this);
  pEVar2 = forward<Aws::Crt::Io::EventLoopGroup&>(param_3);
  pDVar3 = forward<Aws::Crt::Io::DefaultHostResolver&>(param_4);
  allocator_traits<std::allocator<Aws::Crt::Io::ClientBootstrap>>::
  construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
            (param_2,pCVar1,pEVar2,pDVar3);
  return this;
}
