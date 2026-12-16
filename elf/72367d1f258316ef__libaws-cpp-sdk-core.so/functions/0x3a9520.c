// 功能：FlushSection 内部的比较 lambda：当被比较的 C 字符串非空且与捕获的字符串相等时返回真。
// 名称：operator()
// 地址：0x3a9520
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,
   std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&)::{lambda(char const*)#1}::TEMPNAMEPLACEHOLDERVALUE(char const*)
   const */

undefined4 __thiscall
Aws::Config::ConfigFileProfileFSM::
FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)
::{lambda(char_const*)#1}::operator()(_lambda_char_const___1_ *this,char *param_1)

{
  bool bVar1;
  undefined4 uVar2;

  if ((param_1 == (char *)0x0) || (bVar1 = std::operator==(*(string **)this,param_1), !bVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
