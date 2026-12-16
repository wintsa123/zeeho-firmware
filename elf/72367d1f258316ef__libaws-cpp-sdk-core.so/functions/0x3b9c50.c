// 功能：重置 unique_ptr 所管理的 SSO 凭据客户端：传入指针与当前不同则交换并释放旧对象，否则不改动。
// 名称：reset
// 地址：0x3b9c50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::SSOCredentialsClient,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient> >::reset(Aws::Internal::SSOCredentialsClient*)
    */

void __thiscall
std::
unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>::
reset(unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
      *this,SSOCredentialsClient *param_1)

{
  SSOCredentialsClient **ppSVar1;
  Deleter<Aws::Internal::SSOCredentialsClient> *this_00;
  type *ptVar2;
  SSOCredentialsClient *local_18;
  unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  ppSVar1 = (SSOCredentialsClient **)
            __uniq_ptr_impl<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                      *)this);
  swap<Aws::Internal::SSOCredentialsClient*>(ppSVar1,&local_18);
  if (local_18 != (SSOCredentialsClient *)0x0) {
    this_00 = (Deleter<Aws::Internal::SSOCredentialsClient> *)get_deleter(local_14);
    ptVar2 = move<Aws::Internal::SSOCredentialsClient*&>(&local_18);
    Aws::Deleter<Aws::Internal::SSOCredentialsClient>::operator()
              (this_00,*(SSOCredentialsClient **)ptVar2);
  }
  return;
}
