// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::DeletedObject>
// 地址：0x2ef17c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::DeletedObject>::destroy<Aws::S3::Model::DeletedObject>(Aws::S3::Model::DeletedObject*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::DeletedObject>::destroy<Aws::S3::Model::DeletedObject>
          (new_allocator<Aws::S3::Model::DeletedObject> *this,DeletedObject *param_1)

{
  Aws::S3::Model::DeletedObject::~DeletedObject(param_1);
  return;
}
