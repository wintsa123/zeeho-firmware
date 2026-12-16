// 功能：通过过程链接表转发对 std::__cxx11::string::assign 的调用。
// 名称：assign<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,void>
// 地址：0x167200
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * __thiscall
std::__cxx11::string::assign<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,void>
          (void)

{
  string *psVar1;

  psVar1 = assign<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,void>();
  return psVar1;
}
