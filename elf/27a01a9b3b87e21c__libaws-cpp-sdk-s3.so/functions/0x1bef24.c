// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
// 地址：0x1bef24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CompletedPart *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
          (CompletedPart *param_1,CompletedPart *param_2,CompletedPart *param_3,allocator *param_4)

{
  CompletedPart *pCVar1;

  pCVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
                     (param_1,param_2,param_3,param_4);
  return pCVar1;
}
