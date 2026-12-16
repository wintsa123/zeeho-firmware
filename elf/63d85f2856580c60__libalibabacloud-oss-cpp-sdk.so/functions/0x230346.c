// 功能：析构 _Compiler 对象。
// 名称：~_Compiler
// 地址：0x230346
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::~_Compiler() */

_Compiler<std::__cxx11::regex_traits<char>> * __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::~_Compiler
          (_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
  ::~stack((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
            *)(this + 0xe4));
  std::__cxx11::string::~string((string *)(this + 0xcc));
  shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::~shared_ptr
            ((shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>> *)(this + 0xc4));
  _Scanner<char>::~_Scanner((_Scanner<char> *)(this + 4));
  return this;
}
