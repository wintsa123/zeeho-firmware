// 功能：实现 _Destroy<Aws::S3::Model::DeleteMarkerEntry>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::DeleteMarkerEntry>、Aws::S3::Model::DeleteMarkerEntry::~DeleteMarkerEntry，返回处理结果。
// 名称：_Destroy<Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x2f90f2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::DeleteMarkerEntry>(Aws::S3::Model::DeleteMarkerEntry*) */

void std::_Destroy<Aws::S3::Model::DeleteMarkerEntry>(DeleteMarkerEntry *param_1)

{
  Aws::S3::Model::DeleteMarkerEntry::~DeleteMarkerEntry(param_1);
  return;
}
