// 功能：析构 ListBucketInventoryConfigurationsResult 对象。
// 名称：~ListBucketInventoryConfigurationsResult
// 地址：0x2b96be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketInventoryConfigurationsResult::~ListBucketInventoryConfigurationsResult()
    */

ListBucketInventoryConfigurationsResult * __thiscall
Aws::S3::Model::ListBucketInventoryConfigurationsResult::~ListBucketInventoryConfigurationsResult
          (ListBucketInventoryConfigurationsResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x28));
  std::
  vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
  ::~vector((vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
             *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
