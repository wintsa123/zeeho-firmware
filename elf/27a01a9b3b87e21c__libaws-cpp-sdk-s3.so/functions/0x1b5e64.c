// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std::allocator<Aws::S3::Model::InventoryConfiguration>>
// 地址：0x1b5e64
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryConfiguration *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std::allocator<Aws::S3::Model::InventoryConfiguration>>
          (InventoryConfiguration *param_1,InventoryConfiguration *param_2,
          InventoryConfiguration *param_3,allocator *param_4)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std::allocator<Aws::S3::Model::InventoryConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pIVar1;
}
