// 功能：析构 GetObjectAclResult 对象。
// 名称：~GetObjectAclResult
// 地址：0x2b910c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAclResult::~GetObjectAclResult() */

GetObjectAclResult * __thiscall
Aws::S3::Model::GetObjectAclResult::~GetObjectAclResult(GetObjectAclResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x48));
  std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::~vector
            ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)(this + 0x38));
  Owner::~Owner((Owner *)this);
  return this;
}
