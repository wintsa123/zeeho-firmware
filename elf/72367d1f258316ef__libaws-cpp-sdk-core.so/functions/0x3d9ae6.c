// 功能：构造 pair 对象。
// 名称：pair
// 地址：0x3d9ae6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, std::reference_wrapper<Aws::Config::Profile::SsoSession
   const> >::pair(std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >&&) */

pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>> *
__thiscall
std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
::pair(pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
       *this,pair *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  return this;
}
