// 功能：实现 __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,AlibabaClou…：复制、移动或整理数据；使用常量 0x001ea344。
// 名称：__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x1ea330
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001ea344 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryOptionalField*
   std::__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,
   AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField>(std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,
   std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,
   AlibabaCloud::OSS::InventoryOptionalField*,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>&) */

InventoryOptionalField *
std::
__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,AlibabaCloud::OSS::InventoryOptionalField*>
                     (param_1,param_2,param_3);
  return pIVar1;
}
