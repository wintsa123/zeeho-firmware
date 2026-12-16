// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 FUN_002adcae，读写参数对象字段，返回处理结果。
// 名称：FUN_002adcc4
// 地址：0x2adcc4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_002adcc4(undefined4 *param_1,unique_ptr *param_2,undefined4 param_3)

{
  unique_ptr *puVar1;
  undefined4 uVar2;

  puVar1 = std::
           __addressof<std::unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>>
                     (param_2);
  *param_1 = puVar1;
  uVar2 = FUN_002adcae(param_3);
  param_1[1] = uVar2;
  return param_1;
}
