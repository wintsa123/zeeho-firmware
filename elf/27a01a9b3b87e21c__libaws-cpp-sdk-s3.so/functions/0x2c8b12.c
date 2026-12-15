// 功能：构造 GetBucketPolicyStatusResult 对象。
// 名称：GetBucketPolicyStatusResult
// 地址：0x2c8b12
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketPolicyStatusResult::GetBucketPolicyStatusResult(Aws::S3::Model::GetBucketPolicyStatusResult&&)
    */

GetBucketPolicyStatusResult * __thiscall
Aws::S3::Model::GetBucketPolicyStatusResult::GetBucketPolicyStatusResult
          (GetBucketPolicyStatusResult *this,GetBucketPolicyStatusResult *param_1)

{
  *(undefined2 *)this = *(undefined2 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
