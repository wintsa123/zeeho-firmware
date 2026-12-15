// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::InventoryConfiguration>
// 地址：0x1fa63c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryConfiguration&&
   std::forward<AlibabaCloud::OSS::InventoryConfiguration>(std::remove_reference<AlibabaCloud::OSS::InventoryConfiguration>::type&)
    */

InventoryConfiguration * std::forward<AlibabaCloud::OSS::InventoryConfiguration>(type *param_1)

{
  return (InventoryConfiguration *)param_1;
}
