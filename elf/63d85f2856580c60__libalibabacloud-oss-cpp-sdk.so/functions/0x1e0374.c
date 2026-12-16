// 功能：构造 DeleteBucketInventoryConfigurationRequest 对象。
// 名称：DeleteBucketInventoryConfigurationRequest
// 地址：0x1e0374
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketInventoryConfigurationRequest::DeleteBucketInventoryConfigurationRequest(std::__cxx11::string
   const&) */

DeleteBucketInventoryConfigurationRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketInventoryConfigurationRequest::
DeleteBucketInventoryConfigurationRequest
          (DeleteBucketInventoryConfigurationRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteBucketInventoryConfigurationRequest_00273a44;
  std::__cxx11::string::string((string *)(this + 0x74));
  return this;
}
