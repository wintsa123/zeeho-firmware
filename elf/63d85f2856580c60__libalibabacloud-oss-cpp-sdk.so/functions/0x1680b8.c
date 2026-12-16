// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x1680b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<AlibabaCloud::OSS::InventoryOptionalField*>
               (InventoryOptionalField *param_1,InventoryOptionalField *param_2)

{
  __destroy<AlibabaCloud::OSS::InventoryOptionalField*>(param_1,param_2);
  return;
}
