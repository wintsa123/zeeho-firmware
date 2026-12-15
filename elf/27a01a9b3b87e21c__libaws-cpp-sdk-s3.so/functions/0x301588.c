// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
// 地址：0x301588
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::DeletedObject,
   Aws::S3::Model::DeletedObject>(Aws::S3::Model::DeletedObject*, Aws::S3::Model::DeletedObject&&)
    */

void std::_Construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
               (DeletedObject *param_1,DeletedObject *param_2)

{
  DeletedObject *pDVar1;
  DeletedObject *this;

  pDVar1 = forward<Aws::S3::Model::DeletedObject>((type *)param_2);
  this = operator_new(0x54,param_1);
  Aws::S3::Model::DeletedObject::DeletedObject(this,pDVar1);
  return;
}
