// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x2fd2b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>::
~function(function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
          *this)

{
  ~function(this);
  return;
}
