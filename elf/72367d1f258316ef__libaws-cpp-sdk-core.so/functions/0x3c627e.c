// 功能：将调用转交给 std::_Any_data::_M_access。
// 名称：(Aws::Config::Profile::SsoSession::**&std::_Any_data::_M_access<void(Aws::Config::Profile::SsoSession::**)(std::__cxx11::string_const&)>())
// 地址：0x3c627e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void (Aws::Config::Profile::SsoSession::**&std::_Any_data::_M_access<void
   (Aws::Config::Profile::SsoSession::**)(std::__cxx11::string const&)>())(std::__cxx11::string
   const&) */

void _Aws__Config__Profile__SsoSession_____std___Any_data___M_access<void(Aws::Config::Profile::SsoSession::**)(std::__cxx11::string_const&)>___
               (string *param_1)

{
  std::_Any_data::_M_access((_Any_data *)param_1);
  return;
}
