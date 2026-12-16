// 功能：packaged_task：执行函数调用运算。
// 名称：operator()
// 地址：0x2c3542
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult, Aws::S3::S3Error>
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>::
operator()(packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>
           *this)

{
  int *piVar1;

  __future_base::_State_baseV2::
  _S_check<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
            (this);
  piVar1 = (int *)__shared_ptr_access<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)this);
  (**(code **)(*piVar1 + 0x10))(piVar1);
  return;
}
