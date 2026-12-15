// 功能：构造 pair 对象。
// 名称：pair<std::__cxx11::string_const&>
// 地址：0x3de332
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession>::pair<std::__cxx11::string const&>(std::piecewise_construct_t,
   std::tuple<std::__cxx11::string const&>, std::tuple<>) */

pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession> * __thiscall
std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>::
pair<std::__cxx11::string_const&>
          (pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession> *this,
          undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined1 local_20;
  pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession> *local_1c;

  local_28[0] = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = this;
  pair<std::__cxx11::string_const&,0u>(this,param_3,local_28);
  return local_1c;
}
