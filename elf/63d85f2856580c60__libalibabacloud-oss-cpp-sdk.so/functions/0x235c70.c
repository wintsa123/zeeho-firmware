// 功能：sub_match：执行赋值操作。
// 名称：operator=
// 地址：0x235c70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > const&) */

sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> * __thiscall
std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>::operator=
          (sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> *this,
          sub_match *param_1)

{
  pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
  ::operator=((pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
               *)this,(pair *)param_1);
  this[8] = *(sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> *)
             (param_1 + 8);
  return this;
}
