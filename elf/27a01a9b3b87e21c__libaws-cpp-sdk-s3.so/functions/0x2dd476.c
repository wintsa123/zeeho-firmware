// 功能：实现 _S_check<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResul…：检查条件或比较数据并返回判断结果；调用 Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult, Aws::S3::S3Error>、Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S…
// 名称：_S_check<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
// 地址：0x2dd476
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::__future_base::_State_baseV2::_S_check<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()>
   >(std::shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()> > const&) */

void std::__future_base::_State_baseV2::
     _S_check<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
               (shared_ptr *param_1)

{
  bool bVar1;

  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_1);
  if (!bVar1) {
    std::__throw_future_error(3);
  }
  return;
}
