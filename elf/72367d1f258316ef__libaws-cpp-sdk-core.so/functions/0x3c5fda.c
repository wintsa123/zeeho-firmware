// 功能：调用 Aws::Config::Profile 的“写入字符串属性”成员函数：对给定 Profile 对象执行 *(member_ptr)(profile, value)，供属性设置回调使用。
// 名称：__invoke<void(Aws::Config::Profile::*&)(std::__cxx11::string_const&),Aws::Config::Profile&,std::__cxx11::string_const&>
// 地址：0x3c5fda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__invoke_result<void (Aws::Config::Profile::*&)(std::__cxx11::string const&),
   Aws::Config::Profile&, std::__cxx11::string const&>::type std::__invoke<void
   (Aws::Config::Profile::*&)(std::__cxx11::string const&), Aws::Config::Profile&,
   std::__cxx11::string const&>(void (Aws::Config::Profile::*&)(std::__cxx11::string const&),
   Aws::Config::Profile&, std::__cxx11::string const&) */

void std::
     __invoke<void(Aws::Config::Profile::*&)(std::__cxx11::string_const&),Aws::Config::Profile&,std::__cxx11::string_const&>
               (_func_void_string_ptr *param_1,Profile *param_2,string *param_3)

{
  _Aws__Config__Profile____std__forward<void(Aws::Config::Profile::*&)(std::__cxx11::string_const&)>_std__remove_reference<void(Aws::Config::Profile::*&)(std::__cxx11::string_const&)>__type___
            ((string *)param_1);
  forward<Aws::Config::Profile&>((type *)param_2);
  forward<std::__cxx11::string_const&>((type *)param_3);
  __invoke_impl<void,void(Aws::Config::Profile::*&)(std::__cxx11::string_const&),Aws::Config::Profile&,std::__cxx11::string_const&>
            ();
  return;
}
