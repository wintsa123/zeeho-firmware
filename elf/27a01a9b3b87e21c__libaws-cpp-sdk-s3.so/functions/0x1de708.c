// 功能：构造 DeleteObjectsResult 对象。
// 名称：DeleteObjectsResult
// 地址：0x1de708
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectsResult::DeleteObjectsResult() */

DeleteObjectsResult * __thiscall
Aws::S3::Model::DeleteObjectsResult::DeleteObjectsResult(DeleteObjectsResult *this)

{
  std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::vector
            ((vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>> *)
             this);
  *(undefined4 *)(this + 0xc) = 0;
  std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>::vector
            ((vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> *)(this + 0x10));
  std::__cxx11::string::string((string *)(this + 0x1c));
  return this;
}
