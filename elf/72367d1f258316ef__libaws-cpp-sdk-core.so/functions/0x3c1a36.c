// 功能：构造 AmazonWebServiceResult 对象。
// 名称：AmazonWebServiceResult
// 地址：0x3c1a36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::AmazonWebServiceResult() */

AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> * __thiscall
Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::AmazonWebServiceResult
          (AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *this)

{
  Utils::Xml::XmlDocument::XmlDocument((XmlDocument *)this);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 4));
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  return this;
}
