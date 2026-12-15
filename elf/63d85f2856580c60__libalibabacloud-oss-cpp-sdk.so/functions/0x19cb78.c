// 功能：析构 GetBucketInventoryConfigurationResult 对象。
// 名称：~GetBucketInventoryConfigurationResult
// 地址：0x19cb78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInventoryConfigurationResult::~GetBucketInventoryConfigurationResult()
    */

GetBucketInventoryConfigurationResult * __thiscall
AlibabaCloud::OSS::GetBucketInventoryConfigurationResult::~GetBucketInventoryConfigurationResult
          (GetBucketInventoryConfigurationResult *this)

{
  ~GetBucketInventoryConfigurationResult(this);
  operator_delete(this);
  return this;
}
