// 功能：构造 GetBucketStorageCapacityResult 对象。
// 名称：GetBucketStorageCapacityResult
// 地址：0x1ef0c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStorageCapacityResult::GetBucketStorageCapacityResult(std::__cxx11::string
   const&) */

GetBucketStorageCapacityResult * __thiscall
AlibabaCloud::OSS::GetBucketStorageCapacityResult::GetBucketStorageCapacityResult
          (GetBucketStorageCapacityResult *this,string *param_1)

{
  GetBucketStorageCapacityResult(this);
  operator=(this,param_1);
  return this;
}
