// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 FUN_002ad7d4、_M_set、Outcome、unique_ptr，返回处理结果。
// 名称：FUN_002aea36
// 地址：0x2aea36
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
* FUN_002aea36(unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
               *param_1,undefined4 *param_2)

{
  _Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *this;
  type *ptVar1;
  Outcome aOStack_248 [572];

  this = (_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *)
         std::
         unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
         ::operator->((unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
                       *)*param_2);
  FUN_002ad7d4(aOStack_248,param_2[1]);
  std::__future_base::
  _Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>::_M_set
            (this,aOStack_248);
  Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>::~Outcome
            ((Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error> *)aOStack_248);
  ptVar1 = std::
           move<std::unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>&>
                     ((unique_ptr *)*param_2);
  std::
  unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
  ::unique_ptr(param_1,(unique_ptr *)ptVar1);
  return param_1;
}
