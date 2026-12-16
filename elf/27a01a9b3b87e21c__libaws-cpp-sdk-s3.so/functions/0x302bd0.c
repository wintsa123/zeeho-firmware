// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x302bd0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::DeleteMarkerEntry,
   Aws::S3::Model::DeleteMarkerEntry>(Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry&&) */

void std::_Construct<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry>
               (DeleteMarkerEntry *param_1,DeleteMarkerEntry *param_2)

{
  DeleteMarkerEntry *pDVar1;
  DeleteMarkerEntry *this;

  pDVar1 = forward<Aws::S3::Model::DeleteMarkerEntry>((type *)param_2);
  this = operator_new(0x90,param_1);
  Aws::S3::Model::DeleteMarkerEntry::DeleteMarkerEntry(this,pDVar1);
  return;
}
