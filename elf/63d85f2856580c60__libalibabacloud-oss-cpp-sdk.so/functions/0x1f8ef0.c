// 功能：构造 ListBucketInventoryConfigurationsRequest 对象。
// 名称：ListBucketInventoryConfigurationsRequest
// 地址：0x1f8ef0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketInventoryConfigurationsRequest::ListBucketInventoryConfigurationsRequest(std::__cxx11::string
   const&) */

ListBucketInventoryConfigurationsRequest * __thiscall
AlibabaCloud::OSS::ListBucketInventoryConfigurationsRequest::
ListBucketInventoryConfigurationsRequest
          (ListBucketInventoryConfigurationsRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__ListBucketInventoryConfigurationsRequest_00274434;
  std::__cxx11::string::string((string *)(this + 0x74));
  return this;
}
