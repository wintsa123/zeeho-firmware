// 功能：构造 PutObjectResult 对象。
// 名称：PutObjectResult
// 地址：0x21475e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectResult::PutObjectResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

PutObjectResult * __thiscall
Aws::S3::Model::PutObjectResult::PutObjectResult
          (PutObjectResult *this,AmazonWebServiceResult *param_1)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60));
  std::__cxx11::string::string((string *)(this + 0x78));
  *(undefined4 *)(this + 0x90) = 0;
  std::__cxx11::string::string((string *)(this + 0x94));
  std::__cxx11::string::string((string *)(this + 0xac));
  std::__cxx11::string::string((string *)(this + 0xc4));
  std::__cxx11::string::string((string *)(this + 0xdc));
  std::__cxx11::string::string((string *)(this + 0xf4));
  this[0x10c] = (PutObjectResult)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  std::__cxx11::string::string((string *)(this + 0x114));
  operator=(this,param_1);
  return this;
}
