// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x312720
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession_const&)>::~function
          (function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession_const&)> *this)

{
  ~function(this);
  return;
}
