// 功能：构造 GetObjectAclResult 对象。
// 名称：GetObjectAclResult
// 地址：0x1e8894
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAclResult::GetObjectAclResult() */

GetObjectAclResult * __thiscall
Aws::S3::Model::GetObjectAclResult::GetObjectAclResult(GetObjectAclResult *this)

{
  Owner::Owner((Owner *)this);
  std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::vector
            ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)(this + 0x38));
  *(undefined4 *)(this + 0x44) = 0;
  std::__cxx11::string::string((string *)(this + 0x48));
  return this;
}
