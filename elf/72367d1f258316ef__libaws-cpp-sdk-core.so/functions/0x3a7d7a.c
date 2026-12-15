// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3a7d7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Config::Profile::SsoSession&, std::__cxx11::string const&)>::~function()
    */

function<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&)> * __thiscall
std::function<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&)>::~function
          (function<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
