// 功能：析构 _Task_state_base 对象。
// 名称：~_Task_state_base
// 地址：0x308564
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,
   Aws::S3::S3Error> ()>::~_Task_state_base() */

_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()> *
__thiscall
std::__future_base::
_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>::
~_Task_state_base(_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>
                  *this)

{
  *(undefined **)this = &DAT_00345a04;
  unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
  ::~unique_ptr((unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
                 *)(this + 0x14));
  _State_baseV2::~_State_baseV2((_State_baseV2 *)this);
  return this;
}
