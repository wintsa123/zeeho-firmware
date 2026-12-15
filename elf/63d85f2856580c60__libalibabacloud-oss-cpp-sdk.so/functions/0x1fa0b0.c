// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::InventoryConfiguration> >、std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>、std::move_iterator<Ali…
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration*,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
// 地址：0x1fa0b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001fa0d4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryConfiguration*
   std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration*,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>
   >(AlibabaCloud::OSS::InventoryConfiguration*, AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration*,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>&) */

InventoryConfiguration *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration*,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
          (InventoryConfiguration *param_1,InventoryConfiguration *param_2,
          InventoryConfiguration *param_3,allocator *param_4)

{
  undefined4 uVar1;
  InventoryConfiguration *pIVar2;

  __make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryConfiguration,std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryConfiguration,std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>>
                    (param_2);
  pIVar2 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration>
                     (uVar1,uVar1,param_3,param_4);
  return pIVar2;
}
