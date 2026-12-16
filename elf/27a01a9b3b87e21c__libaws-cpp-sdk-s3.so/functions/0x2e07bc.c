// 功能：_Base_manager：取得内部指针。
// 名称：_M_get_pointer
// 地址：0x2e07bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}>::_M_get_pointer(std::_Any_data const&) */

_lambda_Aws__S3__S3Client_const___1_ *
std::_Function_base::
_Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}>
::_M_get_pointer(_Any_data *param_1)

{
  _lambda_Aws__S3__S3Client_const___1_ *p_Var1;

  p_Var1 = _Any_data::
           _M_access<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_>
                     (param_1);
  p_Var1 = __addressof<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_const>
                     (p_Var1);
  return p_Var1;
}
