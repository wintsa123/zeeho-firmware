// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>
// 地址：0x303f6a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::ObjectIdentifier,
   Aws::S3::Model::ObjectIdentifier>(Aws::S3::Model::ObjectIdentifier*,
   Aws::S3::Model::ObjectIdentifier&&) */

void std::_Construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>
               (ObjectIdentifier *param_1,ObjectIdentifier *param_2)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *this;

  pOVar1 = forward<Aws::S3::Model::ObjectIdentifier>((type *)param_2);
  this = operator_new(0x38,param_1);
  Aws::S3::Model::ObjectIdentifier::ObjectIdentifier(this,pOVar1);
  return;
}
