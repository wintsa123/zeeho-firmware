// 功能：取凭证提供器底层指针并追加到列表：通过 shared_ptr<ICredentialsProvider> 的虚函数（偏移 0xc）取得 aws_credentials_provider*，push_back 到 vector<aws_credentials_provider*>。
// 名称：FUN_003ed61a
// 地址：0x3ed61a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003ed61a(undefined4 *param_1,
                 __shared_ptr_access<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_2)

{
  int *piVar1;
  vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this;
  aws_credentials_provider *local_14 [2];

  this = (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *)
         *param_1;
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(param_2);
  local_14[0] = (aws_credentials_provider *)(**(code **)(*piVar1 + 0xc))(piVar1);
  std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
  push_back(this,local_14);
  return;
}
