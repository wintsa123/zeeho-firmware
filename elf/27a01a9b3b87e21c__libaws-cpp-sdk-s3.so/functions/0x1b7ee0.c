// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Event*,Aws::S3::Model::Event*,std::allocator<Aws::S3::Model::Event>>
// 地址：0x1b7ee0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Event * std::
        __uninitialized_move_if_noexcept_a<Aws::S3::Model::Event*,Aws::S3::Model::Event*,std::allocator<Aws::S3::Model::Event>>
                  (Event *param_1,Event *param_2,Event *param_3,allocator *param_4)

{
  Event *pEVar1;

  pEVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Event*,Aws::S3::Model::Event*,std::allocator<Aws::S3::Model::Event>>
                     (param_1,param_2,param_3,param_4);
  return pEVar1;
}
