// 功能：通过过程链接表转发对 std::_Function_base::_Base_manager::_M_not_empty_function 的调用。
// 名称：_M_not_empty_function<Aws::S3::S3Client_const&>
// 地址：0x1c2350
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

bool std::_Function_base::
     _Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}>
     ::_M_not_empty_function<Aws::S3::S3Client_const&>(S3Client *param_1)

{
  bool bVar1;

  bVar1 = _M_not_empty_function<Aws::S3::S3Client_const&>(param_1);
  return bVar1;
}
