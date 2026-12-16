// 功能：无文档返回空串；否则用 XMLPrinter 打印 XML 头并以虚表 +0x38 遍历文档，返回 CStr 文本。
// 名称：ConvertToString[abi:cxx11]
// 地址：0x393f40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::ConvertToString[abi:cxx11]() const */

string * Aws::Utils::Xml::XmlDocument::ConvertToString_abi_cxx11_(void)

{
  string *in_r0;
  char *pcVar1;
  int *in_r1;
  XMLPrinter aXStack_108 [240];
  allocator aaStack_18 [4];
  allocator aaStack_14 [8];

  if (*in_r1 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,"",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  else {
    External::tinyxml2::XMLPrinter::XMLPrinter(aXStack_108,(_IO_FILE *)0x0,false,0);
    External::tinyxml2::XMLPrinter::PushHeader(aXStack_108,false,true);
    (**(code **)(*(int *)*in_r1 + 0x38))(*in_r1,aXStack_108);
    pcVar1 = (char *)External::tinyxml2::XMLPrinter::CStr(aXStack_108);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,pcVar1,aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    External::tinyxml2::XMLPrinter::~XMLPrinter(aXStack_108);
  }
  return in_r0;
}
