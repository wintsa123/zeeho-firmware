// 功能：实现 __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,AlibabaClou…：复制、移动或整理数据；使用常量 0x001fa238。
// 名称：__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration>
// 地址：0x1fa224
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001fa238 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryConfiguration*
   std::__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,
   AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration>(std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,
   std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,
   AlibabaCloud::OSS::InventoryConfiguration*,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>&) */

InventoryConfiguration *
std::
__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,AlibabaCloud::OSS::InventoryConfiguration*>
                     (param_1,param_2,param_3);
  return pIVar1;
}
