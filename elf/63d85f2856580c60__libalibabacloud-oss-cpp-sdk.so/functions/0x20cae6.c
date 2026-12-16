// 功能：构造 SetBucketInventoryConfigurationRequest 对象。
// 名称：SetBucketInventoryConfigurationRequest
// 地址：0x20cae6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::SetBucketInventoryConfigurationRequest(std::__cxx11::string
   const&, AlibabaCloud::OSS::InventoryConfiguration const&) */

SetBucketInventoryConfigurationRequest * __thiscall
AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::SetBucketInventoryConfigurationRequest
          (SetBucketInventoryConfigurationRequest *this,string *param_1,
          InventoryConfiguration *param_2)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketInventoryConfigurationRequest_002748b8;
  InventoryConfiguration::InventoryConfiguration((InventoryConfiguration *)(this + 0x74),param_2);
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
