// 功能：构造 GetBucketPolicyResult 对象。
// 名称：GetBucketPolicyResult
// 地址：0x1e61c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketPolicyResult::GetBucketPolicyResult(Aws::S3::Model::GetBucketPolicyResult&&)
    */

GetBucketPolicyResult * __thiscall
Aws::S3::Model::GetBucketPolicyResult::GetBucketPolicyResult
          (GetBucketPolicyResult *this,GetBucketPolicyResult *param_1)

{
  type *ptVar1;
  type *ptVar2;

  ptVar1 = std::move<Aws::Utils::Stream::ResponseStream&>((ResponseStream *)param_1);
  Aws::Utils::Stream::ResponseStream::ResponseStream
            ((ResponseStream *)this,(ResponseStream *)ptVar1);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 4),(string *)ptVar2);
  return this;
}
