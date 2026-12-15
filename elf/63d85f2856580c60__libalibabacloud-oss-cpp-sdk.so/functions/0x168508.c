// 功能：通过过程链接表转发对 std::shared_ptr::~shared_ptr 的调用。
// 名称：~shared_ptr
// 地址：0x168508
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const>::~shared_ptr
          (shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const> *this)

{
  ~shared_ptr(this);
  return;
}
