// 功能：构造 PutObjectRetentionResult 对象。
// 名称：PutObjectRetentionResult
// 地址：0x2d099a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRetentionResult::PutObjectRetentionResult(Aws::S3::Model::PutObjectRetentionResult&&)
    */

PutObjectRetentionResult * __thiscall
Aws::S3::Model::PutObjectRetentionResult::PutObjectRetentionResult
          (PutObjectRetentionResult *this,PutObjectRetentionResult *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
