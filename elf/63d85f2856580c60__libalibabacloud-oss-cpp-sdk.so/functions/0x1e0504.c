// 功能：析构 DeleteBucketInventoryConfigurationRequest 对象。
// 名称：~DeleteBucketInventoryConfigurationRequest
// 地址：0x1e0504
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketInventoryConfigurationRequest::~DeleteBucketInventoryConfigurationRequest()
    */

DeleteBucketInventoryConfigurationRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketInventoryConfigurationRequest::
~DeleteBucketInventoryConfigurationRequest(DeleteBucketInventoryConfigurationRequest *this)

{
  *(undefined ***)this = &PTR__DeleteBucketInventoryConfigurationRequest_00273a44;
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
