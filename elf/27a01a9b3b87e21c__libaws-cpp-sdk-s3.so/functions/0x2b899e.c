// 功能：析构 AmazonWebServiceResult 对象。
// 名称：~AmazonWebServiceResult
// 地址：0x2b899e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::~AmazonWebServiceResult() */

AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> * __thiscall
Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::~AmazonWebServiceResult
          (AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> *this)

{
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 4));
  Aws::Utils::Stream::ResponseStream::~ResponseStream((ResponseStream *)this);
  return this;
}
