// 功能：实现 std::string 与单个字符的拼接：向字符串末尾追加字符并返回新的字符串对象。
// 名称：operator+
// 地址：0x3aec78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&, char) */

string * std::operator+(string *param_1,char param_2)

{
  string *psVar1;
  type *ptVar2;

  psVar1 = (string *)std::__cxx11::string::append((int)param_2,'\x01');
  ptVar2 = move<std::__cxx11::string&>(psVar1);
  std::__cxx11::string::string(param_1,(string *)ptVar2);
  return param_1;
}
