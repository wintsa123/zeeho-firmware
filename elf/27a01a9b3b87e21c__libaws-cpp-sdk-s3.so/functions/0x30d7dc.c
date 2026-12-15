// 功能：实现 _M_value：处理相关业务逻辑；调用 _M_ptr。
// 名称：_M_value
// 地址：0x30d7dc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >::_M_value() */

undefined4 __thiscall
std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
::_M_value(_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          __aligned_buffer<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>::
          _M_ptr((__aligned_buffer<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
                  *)(this + 8));
  return uVar1;
}
