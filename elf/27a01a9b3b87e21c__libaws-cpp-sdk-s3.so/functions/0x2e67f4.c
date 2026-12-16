// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2e67f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::InventoryConfiguration*,
   std::vector<Aws::S3::Model::InventoryConfiguration,
   std::allocator<Aws::S3::Model::InventoryConfiguration> >
   >::__normal_iterator(Aws::S3::Model::InventoryConfiguration* const&) */

__normal_iterator<Aws::S3::Model::InventoryConfiguration*,std::vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::InventoryConfiguration*,std::vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::InventoryConfiguration*,std::vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>>
                    *this,InventoryConfiguration **param_1)

{
  *(InventoryConfiguration **)this = *param_1;
  return this;
}
