// 功能：创建带缓存的凭证提供器：取 config 内底层提供器指针填入 options，调用 aws_credentials_provider_new_cached，返回包装结果。
// 名称：CreateCredentialsProviderCached
// 地址：0x3ed702
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderCached(Aws::Crt::Auth::CredentialsProviderCachedConfig
   const&, aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderCached
          (CredentialsProvider *this,CredentialsProviderCachedConfig *param_1,aws_allocator *param_2
          )

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined8 local_18;

  memset(auStack_28,0,0x20);
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_1);
  local_20 = (**(code **)(*piVar1 + 0xc))(piVar1);
  local_18 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                       ((duration<long_long,std::ratio<1ll,1000ll>> *)(param_1 + 8));
  uVar2 = aws_credentials_provider_new_cached(param_2,auStack_28);
  FUN_003ed3f8(this,uVar2,param_2);
  return this;
}
