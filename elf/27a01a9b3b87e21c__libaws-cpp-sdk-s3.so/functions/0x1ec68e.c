// 功能：构造 GetObjectResult 对象。
// 名称：GetObjectResult
// 地址：0x1ec68e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectResult::GetObjectResult(Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&&)
    */

GetObjectResult * __thiscall
Aws::S3::Model::GetObjectResult::GetObjectResult
          (GetObjectResult *this,AmazonWebServiceResult *param_1)

{
  type *ptVar1;

  Aws::Utils::Stream::ResponseStream::ResponseStream((ResponseStream *)this);
  this[4] = (GetObjectResult)0x0;
  std::__cxx11::string::string((string *)(this + 8));
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38));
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
  std::__cxx11::string::string((string *)(this + 0x174));
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 400));
  std::__cxx11::string::string((string *)(this + 0x1a0));
  *(undefined4 *)(this + 0x1b8) = 0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x1bc));
  std::__cxx11::string::string((string *)(this + 0x1d4));
  std::__cxx11::string::string((string *)(this + 0x1ec));
  std::__cxx11::string::string((string *)(this + 0x204));
  this[0x21c] = (GetObjectResult)0x0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x234) = 0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x238));
  *(undefined4 *)(this + 0x248) = 0;
  std::__cxx11::string::string((string *)(this + 0x24c));
  std::__cxx11::string::string((string *)(this + 0x264));
  ptVar1 = std::move<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&>(param_1);
  operator=(this,(AmazonWebServiceResult *)ptVar1);
  return this;
}
