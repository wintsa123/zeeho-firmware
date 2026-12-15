// 功能：通过过程链接表转发对 std::set::~set 的调用。
// 名称：~set
// 地址：0x16d8a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::~set(set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
       *this)

{
  ~set(this);
  return;
}
