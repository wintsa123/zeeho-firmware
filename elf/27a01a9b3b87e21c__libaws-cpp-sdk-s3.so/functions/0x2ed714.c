// 功能：__shared_ptr_access：访问内部保存的值。
// 名称：_M_get
// 地址：0x2ed714
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr_access<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()>, (__gnu_cxx::_Lock_policy)2, false, false>::_M_get() const */

undefined4 __thiscall
std::
__shared_ptr_access<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
::_M_get(__shared_ptr_access<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
         *this)

{
  undefined4 uVar1;

  uVar1 = __shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2>
          ::get((__shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2>
                 *)this);
  return uVar1;
}
