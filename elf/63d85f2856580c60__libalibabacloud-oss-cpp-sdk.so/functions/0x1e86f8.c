// 功能：构造 GetBucketInventoryConfigurationRequest 对象。
// 名称：GetBucketInventoryConfigurationRequest
// 地址：0x1e86f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInventoryConfigurationRequest::GetBucketInventoryConfigurationRequest(std::__cxx11::string
   const&, std::__cxx11::string const&) */

GetBucketInventoryConfigurationRequest * __thiscall
AlibabaCloud::OSS::GetBucketInventoryConfigurationRequest::GetBucketInventoryConfigurationRequest
          (GetBucketInventoryConfigurationRequest *this,string *param_1,string *param_2)

{
  GetBucketInventoryConfigurationRequest(this,param_1);
  std::__cxx11::string::operator=((string *)(this + 0x74),param_2);
  return this;
}
