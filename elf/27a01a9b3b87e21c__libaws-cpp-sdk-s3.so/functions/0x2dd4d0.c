// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,void>
// 地址：0x2dd4d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::__future_base::_State_baseV2>::shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()>,
   void>(std::shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()> > const&) */

shared_ptr<std::__future_base::_State_baseV2> * __thiscall
std::shared_ptr<std::__future_base::_State_baseV2>::
shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,void>
          (shared_ptr<std::__future_base::_State_baseV2> *this,shared_ptr *param_1)

{
  __shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,void>
            ((__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
