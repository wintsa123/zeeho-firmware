// 功能：析构 _NFA 对象。
// 名称：~_NFA
// 地址：0x249838
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA<std::__cxx11::regex_traits<char> >::~_NFA() */

_NFA<std::__cxx11::regex_traits<char>> * __thiscall
std::__detail::_NFA<std::__cxx11::regex_traits<char>>::~_NFA
          (_NFA<std::__cxx11::regex_traits<char>> *this)

{
  __cxx11::regex_traits<char>::~regex_traits((regex_traits<char> *)(this + 0x28));
  vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::~vector
            ((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *)
             (this + 0x1c));
  _NFA_base::~_NFA_base((_NFA_base *)this);
  return this;
}
