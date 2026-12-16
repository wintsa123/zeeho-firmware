// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,AlibabaCloud::OSS::InventoryConfiguration*>
// 地址：0x15df00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

InventoryConfiguration *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,AlibabaCloud::OSS::InventoryConfiguration*>
          (void)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = __uninit_copy<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,AlibabaCloud::OSS::InventoryConfiguration*>
                     ();
  return pIVar1;
}
