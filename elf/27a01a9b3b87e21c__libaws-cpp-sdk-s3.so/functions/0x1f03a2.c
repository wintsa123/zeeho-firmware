// 功能：构造 HeadBucketResult 对象。
// 名称：HeadBucketResult
// 地址：0x1f03a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadBucketResult::HeadBucketResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

HeadBucketResult * __thiscall
Aws::S3::Model::HeadBucketResult::HeadBucketResult
          (HeadBucketResult *this,AmazonWebServiceResult *param_1)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (HeadBucketResult)0x0;
  std::__cxx11::string::string((string *)(this + 0x38));
  operator=(this,param_1);
  return this;
}
