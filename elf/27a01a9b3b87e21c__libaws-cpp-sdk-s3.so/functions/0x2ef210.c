// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
// 地址：0x2ef210
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::DeletedObject>::construct<Aws::S3::Model::DeletedObject,
   Aws::S3::Model::DeletedObject>(Aws::S3::Model::DeletedObject*, Aws::S3::Model::DeletedObject&&)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::DeletedObject>::
construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
          (new_allocator<Aws::S3::Model::DeletedObject> *this,DeletedObject *param_1,
          DeletedObject *param_2)

{
  DeletedObject *pDVar1;
  DeletedObject *this_00;

  pDVar1 = std::forward<Aws::S3::Model::DeletedObject>((type *)param_2);
  this_00 = operator_new(0x54,param_1);
  Aws::S3::Model::DeletedObject::DeletedObject(this_00,pDVar1);
  return;
}
