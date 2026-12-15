// 功能：构造 HeadObjectResult 对象。
// 名称：HeadObjectResult
// 地址：0x1f12b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadObjectResult::HeadObjectResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

HeadObjectResult * __thiscall
Aws::S3::Model::HeadObjectResult::HeadObjectResult
          (HeadObjectResult *this,AmazonWebServiceResult *param_1)

{
  *this = (HeadObjectResult)0x0;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x1c));
  std::__cxx11::string::string((string *)(this + 0x34));
  *(undefined4 *)(this + 0x4c) = 0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x50));
  *(undefined8 *)(this + 0x60) = 0;
  std::__cxx11::string::string((string *)(this + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80));
  std::__cxx11::string::string((string *)(this + 0x98));
  std::__cxx11::string::string((string *)(this + 0xb0));
  std::__cxx11::string::string((string *)(this + 200));
  *(undefined4 *)(this + 0xe0) = 0;
  std::__cxx11::string::string((string *)(this + 0xe4));
  std::__cxx11::string::string((string *)(this + 0xfc));
  std::__cxx11::string::string((string *)(this + 0x114));
  std::__cxx11::string::string((string *)(this + 300));
  std::__cxx11::string::string((string *)(this + 0x144));
  std::__cxx11::string::string((string *)(this + 0x15c));
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x178));
  std::__cxx11::string::string((string *)(this + 0x188));
  *(undefined4 *)(this + 0x1a0) = 0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x1a4));
  std::__cxx11::string::string((string *)(this + 0x1bc));
  std::__cxx11::string::string((string *)(this + 0x1d4));
  std::__cxx11::string::string((string *)(this + 0x1ec));
  this[0x204] = (HeadObjectResult)0x0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x220));
  *(undefined4 *)(this + 0x230) = 0;
  std::__cxx11::string::string((string *)(this + 0x234));
  operator=(this,param_1);
  return this;
}
