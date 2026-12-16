// 功能：const char* 前缀与 std::string 右值的拼接重载，通过 insert 前缀并移动构造返回。
// 名称：operator+
// 地址：0xbe288
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(char const*, std::__cxx11::string&&) */

char * std::operator+(char *param_1,string *param_2)

{
  string *psVar1;
  type *ptVar2;
  uint in_r2;

  psVar1 = (string *)std::__cxx11::string::insert(in_r2,(char *)0x0);
  ptVar2 = move<std::__cxx11::string&>(psVar1);
  std::__cxx11::string::string((string *)param_1,(string *)ptVar2);
  return param_1;
}
