// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::InventoryOptionalField> >、std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>、std::move_iterator<Ali…
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
// 地址：0x1ea1ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001ea1d2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryOptionalField*
   std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >(AlibabaCloud::OSS::InventoryOptionalField*, AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>&) */

InventoryOptionalField *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3,allocator *param_4)

{
  undefined4 uVar1;
  InventoryOptionalField *pIVar2;

  __make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryOptionalField,std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryOptionalField,std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>>
                    (param_2);
  pIVar2 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
                     (uVar1,uVar1,param_3,param_4);
  return pIVar2;
}
