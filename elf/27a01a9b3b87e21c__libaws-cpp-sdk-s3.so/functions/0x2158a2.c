// 功能：构造 PutObjectRetentionResult 对象。
// 名称：PutObjectRetentionResult
// 地址：0x2158a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRetentionResult::PutObjectRetentionResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

PutObjectRetentionResult * __thiscall
Aws::S3::Model::PutObjectRetentionResult::PutObjectRetentionResult
          (PutObjectRetentionResult *this,AmazonWebServiceResult *param_1)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  operator=(this,param_1);
  return this;
}
