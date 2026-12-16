// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x1fb624
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Bucket, std::allocator<AlibabaCloud::OSS::Bucket>
   >::_S_relocate(AlibabaCloud::OSS::Bucket*, AlibabaCloud::OSS::Bucket*,
   AlibabaCloud::OSS::Bucket*, std::allocator<AlibabaCloud::OSS::Bucket>&) */

undefined4
std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::_S_relocate
          (Bucket *param_1,Bucket *param_2,Bucket *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
