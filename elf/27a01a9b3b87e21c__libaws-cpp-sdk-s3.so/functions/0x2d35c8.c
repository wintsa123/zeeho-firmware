// 功能：实现 _Destroy<Aws::S3::Model::Error*,Aws::S3::Model::Error>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::Error*, Aws::S3::Model::Error>、std::_Destroy<Aws::S3::Model::Error*,Aws::S3::Model::Error>、_Destroy<Aws::S3::Model::Error*>。
// 名称：_Destroy<Aws::S3::Model::Error*,Aws::S3::Model::Error>
// 地址：0x2d35c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Error*, Aws::S3::Model::Error>(Aws::S3::Model::Error*,
   Aws::S3::Model::Error*, std::allocator<Aws::S3::Model::Error>&) */

void std::_Destroy<Aws::S3::Model::Error*,Aws::S3::Model::Error>
               (Error *param_1,Error *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::Error*>(param_1,param_2);
  return;
}
