// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>
// 地址：0x3017c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::Tag, Aws::S3::Model::Tag>(Aws::S3::Model::Tag*,
   Aws::S3::Model::Tag&&) */

void std::_Construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>(Tag *param_1,Tag *param_2)

{
  Tag *pTVar1;
  Tag *this;

  pTVar1 = forward<Aws::S3::Model::Tag>((type *)param_2);
  this = operator_new(0x38,param_1);
  Aws::S3::Model::Tag::Tag(this,pTVar1);
  return;
}
