// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x1ea41e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>::move_iterator(AlibabaCloud::OSS::InventoryOptionalField*)
    */

move_iterator<AlibabaCloud::OSS::InventoryOptionalField*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>::move_iterator
          (move_iterator<AlibabaCloud::OSS::InventoryOptionalField*> *this,
          InventoryOptionalField *param_1)

{
  *(InventoryOptionalField **)this = param_1;
  return this;
}
