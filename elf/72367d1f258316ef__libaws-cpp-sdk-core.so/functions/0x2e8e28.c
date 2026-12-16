// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const,void,void>
// 地址：0x2e8e28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession_const&)>::
     function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const,void,void>
               (_func_string_ptr *param_1)

{
  function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const,void,void>
            (param_1);
  return;
}
