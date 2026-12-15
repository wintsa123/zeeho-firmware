// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x1650b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

InventoryOptionalField *
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,AlibabaCloud::OSS::InventoryOptionalField*>
          (void)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __uninit_copy<std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>,AlibabaCloud::OSS::InventoryOptionalField*>
                     ();
  return pIVar1;
}
