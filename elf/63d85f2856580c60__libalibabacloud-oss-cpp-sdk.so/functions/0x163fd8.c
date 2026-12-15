// 功能：经 GOT 槽 0x278090 转发到 函数对象的调用运算符，本件的实现位于 0x239014，实际绑定由动态链接器决定。
// 名称：operator()
// 地址：0x163fd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
::
_M_apply(__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>)
::{lambda(char,char)#1}::operator()(_lambda_char_char__1_ *this,char param_1,char param_2)

{
  operator()(this,param_1,param_2);
  return;
}
