// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>&>
// 地址：0x2e791c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>&>
                 (pair *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>&>
                     (param_1);
  return ptVar1;
}
