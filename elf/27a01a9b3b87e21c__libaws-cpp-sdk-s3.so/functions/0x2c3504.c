// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x2c3504
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()>
   >::shared_ptr(std::shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()> >&&) */

shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
* __thiscall
std::
shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
::shared_ptr(shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
             *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>&>
                     (param_1);
  __shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2>
  ::__shared_ptr((__shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2>
                  *)this,(__shared_ptr *)ptVar1);
  return this;
}
