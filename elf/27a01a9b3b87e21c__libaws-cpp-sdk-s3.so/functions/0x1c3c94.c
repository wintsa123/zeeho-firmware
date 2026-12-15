// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator<Aws::S3::Model::Object>>
// 地址：0x1c3c94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Object * std::
         __uninitialized_move_if_noexcept_a<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator<Aws::S3::Model::Object>>
                   (Object *param_1,Object *param_2,Object *param_3,allocator *param_4)

{
  Object *pOVar1;

  pOVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator<Aws::S3::Model::Object>>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
