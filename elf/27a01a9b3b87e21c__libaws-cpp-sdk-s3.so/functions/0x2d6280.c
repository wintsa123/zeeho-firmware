// 功能：实现 _Destroy<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::DeleteMarkerEntry*>。
// 名称：_Destroy<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x2d6280
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry>(Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry*, std::allocator<Aws::S3::Model::DeleteMarkerEntry>&) */

void std::_Destroy<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry>
               (DeleteMarkerEntry *param_1,DeleteMarkerEntry *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::DeleteMarkerEntry*>(param_1,param_2);
  return;
}
