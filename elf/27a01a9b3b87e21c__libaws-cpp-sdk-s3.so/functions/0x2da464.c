// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2da464
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::InventoryOptionalField const*,
   std::vector<Aws::S3::Model::InventoryOptionalField,
   std::allocator<Aws::S3::Model::InventoryOptionalField> >
   >::__normal_iterator(Aws::S3::Model::InventoryOptionalField const* const&) */

__normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
                    *this,InventoryOptionalField **param_1)

{
  *(InventoryOptionalField **)this = *param_1;
  return this;
}
