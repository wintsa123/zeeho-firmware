// 功能：构造 SetBucketInventoryConfigurationRequest 对象。
// 名称：SetBucketInventoryConfigurationRequest
// 地址：0x20cab0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::SetBucketInventoryConfigurationRequest(std::__cxx11::string
   const&) */

SetBucketInventoryConfigurationRequest * __thiscall
AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::SetBucketInventoryConfigurationRequest
          (SetBucketInventoryConfigurationRequest *this,string *param_1)

{
  InventoryConfiguration aIStack_d4 [204];

  InventoryConfiguration::InventoryConfiguration(aIStack_d4);
  SetBucketInventoryConfigurationRequest(this,param_1,aIStack_d4);
  InventoryConfiguration::~InventoryConfiguration(aIStack_d4);
  return this;
}
