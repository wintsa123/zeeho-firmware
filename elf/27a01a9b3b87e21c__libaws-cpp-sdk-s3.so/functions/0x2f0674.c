// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::TargetGrant>
// 地址：0x2f0674
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::TargetGrant>::destroy<Aws::S3::Model::TargetGrant>(Aws::S3::Model::TargetGrant*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::TargetGrant>::destroy<Aws::S3::Model::TargetGrant>
          (new_allocator<Aws::S3::Model::TargetGrant> *this,TargetGrant *param_1)

{
  Aws::S3::Model::TargetGrant::~TargetGrant(param_1);
  return;
}
