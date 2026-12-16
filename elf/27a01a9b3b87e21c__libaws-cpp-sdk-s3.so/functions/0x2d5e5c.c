// 功能：实现 _Destroy<Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix>、_Destroy<Aws::S3::Model::CommonPrefix*>。
// 名称：_Destroy<Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix>
// 地址：0x2d5e5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::CommonPrefix*,
   Aws::S3::Model::CommonPrefix>(Aws::S3::Model::CommonPrefix*, Aws::S3::Model::CommonPrefix*,
   std::allocator<Aws::S3::Model::CommonPrefix>&) */

void std::_Destroy<Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix>
               (CommonPrefix *param_1,CommonPrefix *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::CommonPrefix*>(param_1,param_2);
  return;
}
