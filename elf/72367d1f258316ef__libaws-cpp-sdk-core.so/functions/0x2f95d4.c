// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string),void,void>
// 地址：0x2f95d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>::
function<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string),void,void>
          (function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
           *this,_func_bool_string_ptr_string_ptr_string *param_1)

{
  function<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string),void,void>
            (this,param_1);
  return;
}
