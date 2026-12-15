// 功能：析构 ListBucketMetricsConfigurationsResult 对象。
// 名称：~ListBucketMetricsConfigurationsResult
// 地址：0x2b9734
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketMetricsConfigurationsResult::~ListBucketMetricsConfigurationsResult()
    */

ListBucketMetricsConfigurationsResult * __thiscall
Aws::S3::Model::ListBucketMetricsConfigurationsResult::~ListBucketMetricsConfigurationsResult
          (ListBucketMetricsConfigurationsResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::
  vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
  ::~vector((vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
             *)(this + 0x34));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
