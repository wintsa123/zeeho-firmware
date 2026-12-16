// 功能：实现 _Destroy<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion>、_Destroy<Aws::S3::Model::ObjectVersion*>。
// 名称：_Destroy<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion>
// 地址：0x2d611a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::ObjectVersion*,
   Aws::S3::Model::ObjectVersion>(Aws::S3::Model::ObjectVersion*, Aws::S3::Model::ObjectVersion*,
   std::allocator<Aws::S3::Model::ObjectVersion>&) */

void std::_Destroy<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion>
               (ObjectVersion *param_1,ObjectVersion *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::ObjectVersion*>(param_1,param_2);
  return;
}
