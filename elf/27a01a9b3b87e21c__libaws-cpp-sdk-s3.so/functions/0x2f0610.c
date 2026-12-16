// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::TargetGrant>>。
// 名称：_S_do_relocate
// 地址：0x2f0610
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::TargetGrant, std::allocator<Aws::S3::Model::TargetGrant>
   >::_S_do_relocate(Aws::S3::Model::TargetGrant*, Aws::S3::Model::TargetGrant*,
   Aws::S3::Model::TargetGrant*, std::allocator<Aws::S3::Model::TargetGrant>&,
   std::integral_constant<bool, true>) */

TargetGrant *
std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::_S_do_relocate
          (TargetGrant *param_1,TargetGrant *param_2,TargetGrant *param_3,allocator *param_4)

{
  TargetGrant *pTVar1;

  pTVar1 = __relocate_a<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Model::TargetGrant>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
