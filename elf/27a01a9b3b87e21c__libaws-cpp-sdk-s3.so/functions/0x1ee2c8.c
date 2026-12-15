// 功能：构造 GetObjectRetentionResult 对象。
// 名称：GetObjectRetentionResult
// 地址：0x1ee2c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRetentionResult::GetObjectRetentionResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetObjectRetentionResult * __thiscall
Aws::S3::Model::GetObjectRetentionResult::GetObjectRetentionResult
          (GetObjectRetentionResult *this,AmazonWebServiceResult *param_1)

{
  ObjectLockRetention::ObjectLockRetention((ObjectLockRetention *)this);
  std::__cxx11::string::string((string *)(this + 0x20));
  operator=(this,param_1);
  return this;
}
