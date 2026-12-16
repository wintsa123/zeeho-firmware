// 功能：通过过程链接表转发对 std::get 的调用。
// 名称：get<0u,std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
// 地址：0x2fc190
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       get<0u,std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
                 (pair *param_1)

{
  type *ptVar1;

  ptVar1 = get<0u,std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
                     (param_1);
  return ptVar1;
}
