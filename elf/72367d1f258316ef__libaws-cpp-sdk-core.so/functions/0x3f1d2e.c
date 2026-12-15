// 功能：设置静态凭证：从 shared_ptr<Credentials> 经 GetUnderlyingHandle 取 aws_credentials* 并写入签名配置。
// 名称：SetCredentials
// 地址：0x3f1d2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetCredentials(std::shared_ptr<Aws::Crt::Auth::Credentials>
   const&) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetCredentials(AwsSigningConfig *this,shared_ptr *param_1)

{
  Credentials *this_00;
  undefined4 uVar1;

  std::shared_ptr<Aws::Crt::Auth::Credentials>::operator=
            ((shared_ptr<Aws::Crt::Auth::Credentials> *)(this + 0x10),param_1);
  this_00 = (Credentials *)
            std::
            __shared_ptr_access<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(this + 0x10));
  uVar1 = Credentials::GetUnderlyingHandle(this_00);
  *(undefined4 *)(this + 0xb4) = uVar1;
  return;
}
