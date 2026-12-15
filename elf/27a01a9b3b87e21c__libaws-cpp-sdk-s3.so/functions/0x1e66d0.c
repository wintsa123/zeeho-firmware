// 功能：构造 GetBucketPolicyStatusResult 对象。
// 名称：GetBucketPolicyStatusResult
// 地址：0x1e66d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketPolicyStatusResult::GetBucketPolicyStatusResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketPolicyStatusResult * __thiscall
Aws::S3::Model::GetBucketPolicyStatusResult::GetBucketPolicyStatusResult
          (GetBucketPolicyStatusResult *this,AmazonWebServiceResult *param_1)

{
  PolicyStatus::PolicyStatus((PolicyStatus *)this);
  std::__cxx11::string::string((string *)(this + 4));
  operator=(this,param_1);
  return this;
}
