// 功能：_Base_manager：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x2e0838
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}>::_M_destroy(std::_Any_data&, std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}>
     ::_M_destroy(_Any_data *param_1)

{
  _Any_data::
  _M_access<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_>
            (param_1);
  return;
}
