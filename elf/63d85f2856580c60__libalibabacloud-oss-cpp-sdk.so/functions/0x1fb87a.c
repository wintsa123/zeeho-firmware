// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const&>
// 地址：0x1fb87a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<AlibabaCloud::OSS::Bucket, AlibabaCloud::OSS::Bucket
   const&>(AlibabaCloud::OSS::Bucket*, AlibabaCloud::OSS::Bucket const&) */

void std::_Construct<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const&>
               (Bucket *param_1,Bucket *param_2)

{
  Bucket *pBVar1;
  Bucket *this;

  pBVar1 = forward<AlibabaCloud::OSS::Bucket_const&>((type *)param_2);
  this = operator_new(0xac,param_1);
  AlibabaCloud::OSS::Bucket::Bucket(this,pBVar1);
  return;
}
