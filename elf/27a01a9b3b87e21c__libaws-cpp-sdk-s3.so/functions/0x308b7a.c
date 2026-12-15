// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&>
// 地址：0x308b7a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*&
   std::forward<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error>
   >*&>(std::remove_reference<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*&>::type&) */

_Result **
std::
forward<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&>
          (type *param_1)

{
  return (_Result **)param_1;
}
