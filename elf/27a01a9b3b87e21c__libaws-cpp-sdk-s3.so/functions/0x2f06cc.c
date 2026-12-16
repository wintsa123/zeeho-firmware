// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>
// 地址：0x2f06cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::TargetGrant>::construct<Aws::S3::Model::TargetGrant,
   Aws::S3::Model::TargetGrant>(Aws::S3::Model::TargetGrant*, Aws::S3::Model::TargetGrant&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::TargetGrant>::
construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>
          (new_allocator<Aws::S3::Model::TargetGrant> *this,TargetGrant *param_1,
          TargetGrant *param_2)

{
  TargetGrant *pTVar1;
  TargetGrant *this_00;

  pTVar1 = std::forward<Aws::S3::Model::TargetGrant>((type *)param_2);
  this_00 = operator_new(0x84,param_1);
  Aws::S3::Model::TargetGrant::TargetGrant(this_00,pTVar1);
  return;
}
