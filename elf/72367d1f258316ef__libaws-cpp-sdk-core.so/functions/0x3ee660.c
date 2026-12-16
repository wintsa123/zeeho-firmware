// 功能：把 shared_ptr<CredentialsProvider> 向下转换为 shared_ptr<ICredentialsProvider>：用同一控制块和外层接口指针构造别名 shared_ptr。
// 名称：static_pointer_cast<Aws::Crt::Auth::ICredentialsProvider,Aws::Crt::Auth::CredentialsProvider>
// 地址：0x3ee660
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>
   std::static_pointer_cast<Aws::Crt::Auth::ICredentialsProvider,
   Aws::Crt::Auth::CredentialsProvider>(std::shared_ptr<Aws::Crt::Auth::CredentialsProvider> const&)
    */

shared_ptr *
std::static_pointer_cast<Aws::Crt::Auth::ICredentialsProvider,Aws::Crt::Auth::CredentialsProvider>
          (shared_ptr *param_1)

{
  ICredentialsProvider *pIVar1;
  __shared_ptr<Aws::Crt::Auth::CredentialsProvider,(__gnu_cxx::_Lock_policy)2> *in_r1;

  pIVar1 = (ICredentialsProvider *)
           __shared_ptr<Aws::Crt::Auth::CredentialsProvider,(__gnu_cxx::_Lock_policy)2>::get(in_r1);
  shared_ptr<Aws::Crt::Auth::ICredentialsProvider>::shared_ptr<Aws::Crt::Auth::CredentialsProvider>
            ((shared_ptr<Aws::Crt::Auth::ICredentialsProvider> *)param_1,(shared_ptr *)in_r1,pIVar1)
  ;
  return param_1;
}
