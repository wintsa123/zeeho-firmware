// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::Invent…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::InventoryConfiguration> >、std::allocator<Aws::S3::Model::InventoryConfiguration>>、std::move_iterator<Aws::S3::…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std::allocator<Aws::S3::Model::InventoryConfiguration>>
// 地址：0x2e6916
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e693a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::InventoryConfiguration*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration*, std::allocator<Aws::S3::Model::InventoryConfiguration>
   >(Aws::S3::Model::InventoryConfiguration*, Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration*, std::allocator<Aws::S3::Model::InventoryConfiguration>&)
    */

InventoryConfiguration *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std::allocator<Aws::S3::Model::InventoryConfiguration>>
          (InventoryConfiguration *param_1,InventoryConfiguration *param_2,
          InventoryConfiguration *param_3,allocator *param_4)

{
  undefined4 uVar1;
  InventoryConfiguration *pIVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::InventoryConfiguration,std::move_iterator<Aws::S3::Model::InventoryConfiguration*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::InventoryConfiguration,std::move_iterator<Aws::S3::Model::InventoryConfiguration*>>
                    (param_2);
  pIVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration>
                     (uVar1,uVar1,param_3,param_4);
  return pIVar2;
}
