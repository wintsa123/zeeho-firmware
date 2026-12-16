// 功能：实现 _Destroy<Aws::S3::Model::Grant>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::Grant>、Aws::S3::Model::Grant::~Grant，返回处理结果。
// 名称：_Destroy<Aws::S3::Model::Grant>
// 地址：0x2f6fda
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Grant>(Aws::S3::Model::Grant*) */

void std::_Destroy<Aws::S3::Model::Grant>(Grant *param_1)

{
  Aws::S3::Model::Grant::~Grant(param_1);
  return;
}
