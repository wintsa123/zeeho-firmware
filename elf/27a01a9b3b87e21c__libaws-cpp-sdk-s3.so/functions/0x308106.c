// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x308106
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >, std::__future_base::_Result_base::_Deleter>::_M_ptr() const */

undefined4 __thiscall
std::
__uniq_ptr_impl<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
::_M_ptr(__uniq_ptr_impl<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
         *this)

{
  type *ptVar1;

  ptVar1 = get<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
                     ((tuple *)this);
  return *(undefined4 *)ptVar1;
}
