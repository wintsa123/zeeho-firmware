// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::Part,Aws::S3::Model::Part>
// 地址：0x302d50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::Part, Aws::S3::Model::Part>(Aws::S3::Model::Part*,
   Aws::S3::Model::Part&&) */

void std::_Construct<Aws::S3::Model::Part,Aws::S3::Model::Part>(Part *param_1,Part *param_2)

{
  Part *pPVar1;
  Part *this;

  pPVar1 = forward<Aws::S3::Model::Part>((type *)param_2);
  this = operator_new(0xb8,param_1);
  Aws::S3::Model::Part::Part(this,pPVar1);
  return;
}
