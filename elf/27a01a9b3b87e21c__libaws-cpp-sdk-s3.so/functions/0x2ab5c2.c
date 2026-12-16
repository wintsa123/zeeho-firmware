// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>、FUN_002ab290、_Task_state_base，操作全局量 PTR_FUN_002ab5c2_1_00340c5c，读写参数对象字段。
// 名称：FUN_002ab5c2
// 地址：0x2ab5c2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()> *
FUN_002ab5c2(_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>
             *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_002ab5c2_1_00340c5c;
  FUN_002ab290(param_1 + 0x18);
  std::__future_base::
  _Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>::
  ~_Task_state_base(param_1);
  return param_1;
}
