// 功能：构造 GetBucketInventoryConfigurationResult 对象。
// 名称：GetBucketInventoryConfigurationResult
// 地址：0x194c24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInventoryConfigurationResult::GetBucketInventoryConfigurationResult(AlibabaCloud::OSS::GetBucketInventoryConfigurationResult&&)
    */

GetBucketInventoryConfigurationResult * __thiscall
AlibabaCloud::OSS::GetBucketInventoryConfigurationResult::GetBucketInventoryConfigurationResult
          (GetBucketInventoryConfigurationResult *this,
          GetBucketInventoryConfigurationResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketInventoryConfigurationResult_00272bec;
  InventoryConfiguration::InventoryConfiguration
            ((InventoryConfiguration *)(this + 0x20),(InventoryConfiguration *)(param_1 + 0x20));
  return this;
}
