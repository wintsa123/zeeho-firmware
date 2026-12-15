// 功能：构造 DeleteBucketInventoryConfigurationRequest 对象。
// 名称：DeleteBucketInventoryConfigurationRequest
// 地址：0x1e03b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketInventoryConfigurationRequest::DeleteBucketInventoryConfigurationRequest(std::__cxx11::string
   const&, std::__cxx11::string const&) */

DeleteBucketInventoryConfigurationRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketInventoryConfigurationRequest::
DeleteBucketInventoryConfigurationRequest
          (DeleteBucketInventoryConfigurationRequest *this,string *param_1,string *param_2)

{
  DeleteBucketInventoryConfigurationRequest(this,param_1);
  std::__cxx11::string::operator=((string *)(this + 0x74),param_2);
  return this;
}
