// 功能：实现 _Destroy<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::OwnershipControlsRule*>。
// 名称：_Destroy<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule>
// 地址：0x2d4e76
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::OwnershipControlsRule*,
   Aws::S3::Model::OwnershipControlsRule>(Aws::S3::Model::OwnershipControlsRule*,
   Aws::S3::Model::OwnershipControlsRule*, std::allocator<Aws::S3::Model::OwnershipControlsRule>&)
    */

void std::_Destroy<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule>
               (OwnershipControlsRule *param_1,OwnershipControlsRule *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::OwnershipControlsRule*>(param_1,param_2);
  return;
}
