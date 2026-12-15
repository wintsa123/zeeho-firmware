// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration>
// 地址：0x169d98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryConfiguration *
std::
__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration>
          (void)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>,AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration>
                     ();
  return pIVar1;
}
