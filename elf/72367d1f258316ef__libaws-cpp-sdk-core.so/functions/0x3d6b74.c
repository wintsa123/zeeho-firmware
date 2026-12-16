// 功能：为 shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> 分配内嵌对象的 _Sp_counted_ptr_inplace 控制块，并返回带自动回滚的 __allocated_ptr 守卫。
// 名称：__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>>
// 地址：0x3d6b74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,
   std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,
   (__gnu_cxx::_Lock_policy)2> > >
   std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,
   std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,
   (__gnu_cxx::_Lock_policy)2> >
   >(std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,
   std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,
   (__gnu_cxx::_Lock_policy)2> >&) */

allocator *
std::
__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>>
          (allocator *param_1)

{
  _Sp_counted_ptr_inplace *p_Var1;
  allocator *in_r1;

  p_Var1 = (_Sp_counted_ptr_inplace *)
           allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>>
           ::allocate(in_r1,1);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>>
  ::__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>>
                     *)param_1,in_r1,p_Var1);
  return param_1;
}
