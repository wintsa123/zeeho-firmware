// 功能：AWSAuthV4Signer::GetCredentials 调用成员 AWSCredentialsProvider 的 GetAWSCredentials 虚方法获取当前 AWS 凭据并由调用方提供的结果 shared_ptr 返回，不读取配置文件缓存。
// 名称：GetCredentials
// 地址：0x378c98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::GetCredentials(std::shared_ptr<Aws::Http::ServiceSpecificParameters>
   const&) const */

AWSAuthV4Signer * __thiscall
Aws::Client::AWSAuthV4Signer::GetCredentials(AWSAuthV4Signer *this,shared_ptr *param_1)

{
  int *piVar1;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(param_1 + 0x18));
  (**(code **)(*piVar1 + 8))(this,piVar1);
  return this;
}
