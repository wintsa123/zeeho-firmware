// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<AlibabaCloud::OSS::GetBucketStorageCapacityResult&>
// 地址：0x1941a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<AlibabaCloud::OSS::GetBucketStorageCapacityResult&>::type&&
   std::move<AlibabaCloud::OSS::GetBucketStorageCapacityResult&>(AlibabaCloud::OSS::GetBucketStorageCapacityResult&)
    */

type * std::move<AlibabaCloud::OSS::GetBucketStorageCapacityResult&>
                 (GetBucketStorageCapacityResult *param_1)

{
  return (type *)param_1;
}
