// 功能：实现 _Destroy<Aws::S3::Model::ObjectAttributes*,Aws::S3::Model::ObjectAttributes>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::ObjectAttributes*>。
// 名称：_Destroy<Aws::S3::Model::ObjectAttributes*,Aws::S3::Model::ObjectAttributes>
// 地址：0x2d9ed4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::ObjectAttributes*,
   Aws::S3::Model::ObjectAttributes>(Aws::S3::Model::ObjectAttributes*,
   Aws::S3::Model::ObjectAttributes*, std::allocator<Aws::S3::Model::ObjectAttributes>&) */

void std::_Destroy<Aws::S3::Model::ObjectAttributes*,Aws::S3::Model::ObjectAttributes>
               (ObjectAttributes *param_1,ObjectAttributes *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::ObjectAttributes*>(param_1,param_2);
  return;
}
