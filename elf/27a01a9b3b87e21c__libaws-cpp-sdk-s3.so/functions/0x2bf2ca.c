// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2bf2ca
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::InventoryOptionalField,
   std::allocator<Aws::S3::Model::InventoryOptionalField> >::begin() const */

undefined4 __thiscall
std::
vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
::begin(vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
        *this)

{
  undefined4 local_10;
  InventoryOptionalField *local_c;

  local_c = *(InventoryOptionalField **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
                       *)&local_10,&local_c);
  return local_10;
}
