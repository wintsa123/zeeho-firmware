// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x3d710c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Auth::InstanceProfileCredentialsProvider,
   std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>)
    */

_Sp_counted_ptr_inplace<Aws::Auth::InstanceProfileCredentialsProvider,std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::InstanceProfileCredentialsProvider,std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<Aws::Auth::InstanceProfileCredentialsProvider,std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  InstanceProfileCredentialsProvider *pIVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f5bc;
  allocator<Aws::Auth::InstanceProfileCredentialsProvider>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<Aws::Auth::InstanceProfileCredentialsProvider>::~allocator
            ((allocator<Aws::Auth::InstanceProfileCredentialsProvider> *)aaStack_14);
  pIVar1 = (InstanceProfileCredentialsProvider *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>>::
  construct<Aws::Auth::InstanceProfileCredentialsProvider>(param_2,pIVar1);
  return this;
}
