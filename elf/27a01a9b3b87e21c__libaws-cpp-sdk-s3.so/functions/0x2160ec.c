// 功能：构造 PutObjectTaggingResult 对象。
// 名称：PutObjectTaggingResult
// 地址：0x2160ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectTaggingResult::PutObjectTaggingResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

PutObjectTaggingResult * __thiscall
Aws::S3::Model::PutObjectTaggingResult::PutObjectTaggingResult
          (PutObjectTaggingResult *this,AmazonWebServiceResult *param_1)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  operator=(this,param_1);
  return this;
}
