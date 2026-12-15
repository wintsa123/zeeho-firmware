// 功能：实现 _Destroy<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart>、_Destroy<Aws::S3::Model::CompletedPart*>。
// 名称：_Destroy<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart>
// 地址：0x2d8284
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::CompletedPart*,
   Aws::S3::Model::CompletedPart>(Aws::S3::Model::CompletedPart*, Aws::S3::Model::CompletedPart*,
   std::allocator<Aws::S3::Model::CompletedPart>&) */

void std::_Destroy<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart>
               (CompletedPart *param_1,CompletedPart *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::CompletedPart*>(param_1,param_2);
  return;
}
