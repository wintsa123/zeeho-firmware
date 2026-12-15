// 功能：字符串拼接移动重载：把 const string 插入到右值移动来的字符串开头，再 move 构造返回值。
// 名称：operator+
// 地址：0x34df60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string&&) */

string * std::operator+(string *param_1,string *param_2)

{
  string *psVar1;
  type *ptVar2;
  uint in_r2;

  psVar1 = (string *)std::__cxx11::string::insert(in_r2,(string *)0x0);
  ptVar2 = move<std::__cxx11::string&>(psVar1);
  std::__cxx11::string::string(param_1,(string *)ptVar2);
  return param_1;
}
