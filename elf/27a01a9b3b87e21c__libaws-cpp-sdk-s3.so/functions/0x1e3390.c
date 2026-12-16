// 功能：构造 GetBucketEncryptionResult 对象。
// 名称：GetBucketEncryptionResult
// 地址：0x1e3390
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketEncryptionResult::GetBucketEncryptionResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketEncryptionResult * __thiscall
Aws::S3::Model::GetBucketEncryptionResult::GetBucketEncryptionResult
          (GetBucketEncryptionResult *this,AmazonWebServiceResult *param_1)

{
  ServerSideEncryptionConfiguration::ServerSideEncryptionConfiguration
            ((ServerSideEncryptionConfiguration *)this);
  std::__cxx11::string::string((string *)(this + 0x10));
  operator=(this,param_1);
  return this;
}
