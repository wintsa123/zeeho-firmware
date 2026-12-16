// 功能：构造 DeleteObjectsResult 对象。
// 名称：DeleteObjectsResult
// 地址：0x2c4bea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectsResult::DeleteObjectsResult(Aws::S3::Model::DeleteObjectsResult&&)
    */

DeleteObjectsResult * __thiscall
Aws::S3::Model::DeleteObjectsResult::DeleteObjectsResult
          (DeleteObjectsResult *this,DeleteObjectsResult *param_1)

{
  std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::vector
            ((vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>> *)
             this,(vector *)param_1);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>::vector
            ((vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> *)(this + 0x10),
             (vector *)(param_1 + 0x10));
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  return this;
}
