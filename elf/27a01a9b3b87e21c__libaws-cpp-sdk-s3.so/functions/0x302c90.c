// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::Object,Aws::S3::Model::Object>
// 地址：0x302c90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::Object, Aws::S3::Model::Object>(Aws::S3::Model::Object*,
   Aws::S3::Model::Object&&) */

void std::_Construct<Aws::S3::Model::Object,Aws::S3::Model::Object>(Object *param_1,Object *param_2)

{
  Object *pOVar1;
  Object *this;

  pOVar1 = forward<Aws::S3::Model::Object>((type *)param_2);
  this = operator_new(0xd8,param_1);
  Aws::S3::Model::Object::Object(this,pOVar1);
  return;
}
