// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<AlibabaCloud::OSS::GetBucketInfoResult&>
// 地址：0x1938d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<AlibabaCloud::OSS::GetBucketInfoResult&>::type&&
   std::move<AlibabaCloud::OSS::GetBucketInfoResult&>(AlibabaCloud::OSS::GetBucketInfoResult&) */

type * std::move<AlibabaCloud::OSS::GetBucketInfoResult&>(GetBucketInfoResult *param_1)

{
  return (type *)param_1;
}
