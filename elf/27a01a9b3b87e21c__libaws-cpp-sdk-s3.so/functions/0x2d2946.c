// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x2d2946
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (Aws::S3::S3Client
   const&), Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}>::_M_invoke(std::_Any_data const&, Aws::S3::S3Client const&) */

_Function_handler<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&),Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_>
* __thiscall
std::
_Function_handler<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&),Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}>
::_M_invoke(_Function_handler<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&),Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_>
            *this,_Any_data *param_1,S3Client *param_2)

{
  undefined4 uVar1;
  S3Client *pSVar2;

  uVar1 = _Function_base::
          _Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}>
          ::_M_get_pointer(param_1);
  pSVar2 = forward<Aws::S3::S3Client_const&>((type *)param_2);
  Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}::
  operator()((_lambda_Aws__S3__S3Client_const___1_ *)this,uVar1,pSVar2);
  return this;
}
