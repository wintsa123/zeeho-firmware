// 功能：对 Profile::SsoSession 的 const 字符串成员函数指针做 std::forward 原样透传，返回该成员函数指针引用，供属性访问函数表调用。
// 名称：(Aws::Config::Profile::SsoSession::*&std::forward<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const>(std::remove_reference<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const>::type&))
// 地址：0x3ccd2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*&std::forward<std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*&)() const>(std::remove_reference<std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*&)() const>::type&))() const */

string * _Aws__Config__Profile__SsoSession____std__forward<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const>_std__remove_reference<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const>__type___
                   (void)

{
  string *in_r0;

  return in_r0;
}
