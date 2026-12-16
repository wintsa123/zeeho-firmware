// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket*,std::all…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::Bucket> >、std::allocator<AlibabaCloud::OSS::Bucket>>、__make_move_if_noexcept_iterator<AlibabaCloud::OSS::Bu…
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket*,std::allocator<AlibabaCloud::OSS::Bucket>>
// 地址：0x1fb662
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Bucket* std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Bucket*,
   AlibabaCloud::OSS::Bucket*, std::allocator<AlibabaCloud::OSS::Bucket>
   >(AlibabaCloud::OSS::Bucket*, AlibabaCloud::OSS::Bucket*, AlibabaCloud::OSS::Bucket*,
   std::allocator<AlibabaCloud::OSS::Bucket>&) */

Bucket * std::
         __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket*,std::allocator<AlibabaCloud::OSS::Bucket>>
                   (Bucket *param_1,Bucket *param_2,Bucket *param_3,allocator *param_4)

{
  Bucket *pBVar1;
  Bucket *pBVar2;

  pBVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const*>
                     (param_1);
  pBVar2 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const*>
                     (param_2);
  pBVar1 = __uninitialized_copy_a<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket>
                     (pBVar1,pBVar2,param_3,param_4);
  return pBVar1;
}
