// 功能：析构 _Scanner 对象。
// 名称：~_Scanner
// 地址：0x2302da
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Scanner<char>::~_Scanner() */

_Scanner<char> * __thiscall std::__detail::_Scanner<char>::~_Scanner(_Scanner<char> *this)

{
  std::__cxx11::string::~string((string *)(this + 0xa0));
  return this;
}
