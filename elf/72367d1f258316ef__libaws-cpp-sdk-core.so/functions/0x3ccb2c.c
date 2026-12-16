// 功能：对 Profile 的 const 字符串成员函数指针做 std::forward 原样透传，返回该成员函数指针引用，供属性访问函数表调用。
// 名称：(Aws::Config::Profile::*&std::forward<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>(std::remove_reference<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>::type&))
// 地址：0x3ccb2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string const& (Aws::Config::Profile::*&std::forward<std::__cxx11::string const&
   (Aws::Config::Profile::*&)() const>(std::remove_reference<std::__cxx11::string const&
   (Aws::Config::Profile::*&)() const>::type&))() const */

string * _Aws__Config__Profile____std__forward<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>_std__remove_reference<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>__type___
                   (void)

{
  string *in_r0;

  return in_r0;
}
