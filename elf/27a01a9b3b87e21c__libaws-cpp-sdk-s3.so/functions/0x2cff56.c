// 功能：构造 PutObjectAclResult 对象。
// 名称：PutObjectAclResult
// 地址：0x2cff56
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectAclResult::PutObjectAclResult(Aws::S3::Model::PutObjectAclResult&&) */

PutObjectAclResult * __thiscall
Aws::S3::Model::PutObjectAclResult::PutObjectAclResult
          (PutObjectAclResult *this,PutObjectAclResult *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
