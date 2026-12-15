// 功能：实现 __uninitialized_copy_a<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*,AlibabaCloud::…：复制、移动或整理数据；调用 uninitialized_copy<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*>。
// 名称：__uninitialized_copy_a<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket>
// 地址：0x1fb732
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Bucket* std::__uninitialized_copy_a<AlibabaCloud::OSS::Bucket const*,
   AlibabaCloud::OSS::Bucket*, AlibabaCloud::OSS::Bucket>(AlibabaCloud::OSS::Bucket const*,
   AlibabaCloud::OSS::Bucket const*, AlibabaCloud::OSS::Bucket*,
   std::allocator<AlibabaCloud::OSS::Bucket>&) */

Bucket * std::
         __uninitialized_copy_a<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket>
                   (Bucket *param_1,Bucket *param_2,Bucket *param_3,allocator *param_4)

{
  Bucket *pBVar1;

  pBVar1 = uninitialized_copy<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*>
                     (param_1,param_2,param_3);
  return pBVar1;
}
