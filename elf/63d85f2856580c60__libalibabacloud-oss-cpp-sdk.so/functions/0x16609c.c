// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x16609c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
::emplace_back<AlibabaCloud::OSS::InventoryOptionalField>
          (vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
           *this,InventoryOptionalField *param_1)

{
  emplace_back<AlibabaCloud::OSS::InventoryOptionalField>(this,param_1);
  return;
}
