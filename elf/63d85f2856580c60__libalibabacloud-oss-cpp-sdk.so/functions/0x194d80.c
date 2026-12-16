// 功能：构造 ListBucketInventoryConfigurationsResult 对象。
// 名称：ListBucketInventoryConfigurationsResult
// 地址：0x194d80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult::ListBucketInventoryConfigurationsResult(AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult&&)
    */

ListBucketInventoryConfigurationsResult * __thiscall
AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult::ListBucketInventoryConfigurationsResult
          (ListBucketInventoryConfigurationsResult *this,
          ListBucketInventoryConfigurationsResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__ListBucketInventoryConfigurationsResult_00272bdc;
  std::
  vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
  ::vector((vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
            *)(this + 0x20),(vector *)(param_1 + 0x20));
  this[0x2c] = param_1[0x2c];
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  return this;
}
