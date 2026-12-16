// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const&>
// 地址：0x1fb296
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Bucket>
   >::construct<AlibabaCloud::OSS::Bucket, AlibabaCloud::OSS::Bucket
   const&>(std::allocator<AlibabaCloud::OSS::Bucket>&, AlibabaCloud::OSS::Bucket*,
   AlibabaCloud::OSS::Bucket const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Bucket>>::
     construct<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const&>
               (allocator *param_1,Bucket *param_2,Bucket *param_3)

{
  Bucket *pBVar1;

  pBVar1 = forward<AlibabaCloud::OSS::Bucket_const&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::Bucket>::
  construct<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const&>
            ((new_allocator<AlibabaCloud::OSS::Bucket> *)param_1,param_2,pBVar1);
  return;
}
