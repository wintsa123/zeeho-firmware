// 功能：析构 _Task_state_base 对象。
// 名称：~_Task_state_base
// 地址：0x3084e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()>::~_Task_state_base() */

_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()> *
__thiscall
std::__future_base::
_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>::
~_Task_state_base(_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>
                  *this)

{
  ~_Task_state_base(this);
  operator_delete(this);
  return this;
}
