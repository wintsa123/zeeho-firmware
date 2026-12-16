// 功能：实现 _Destroy<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::CORSRule*, Aws::S3::Model::CORSRule>、std::_Destroy<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule>、_Destroy<Aws::S3::Model::CORSRule*>。
// 名称：_Destroy<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule>
// 地址：0x2d3c7c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::CORSRule*,
   Aws::S3::Model::CORSRule>(Aws::S3::Model::CORSRule*, Aws::S3::Model::CORSRule*,
   std::allocator<Aws::S3::Model::CORSRule>&) */

void std::_Destroy<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule>
               (CORSRule *param_1,CORSRule *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::CORSRule*>(param_1,param_2);
  return;
}
