// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
// 地址：0x1b5d98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::OwnershipControlsRule>::
construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
          (new_allocator<Aws::S3::Model::OwnershipControlsRule> *this,OwnershipControlsRule *param_1
          ,OwnershipControlsRule *param_2)

{
  construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
            (this,param_1,param_2);
  return;
}
