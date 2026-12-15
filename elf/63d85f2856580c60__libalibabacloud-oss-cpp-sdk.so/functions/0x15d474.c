// 功能：通过过程链接表转发对 std::pair::operator= 的调用。
// 名称：operator=
// 地址：0x15d474
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
::operator=(pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
            *this,pair *param_1)

{
  operator=(this,param_1);
  return;
}
