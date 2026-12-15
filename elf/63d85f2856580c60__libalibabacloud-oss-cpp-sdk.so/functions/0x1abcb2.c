// 功能：调用 _S_nothrow_relocate 并返回其结果。
// 名称：_S_use_relocate
// 地址：0x1abcb2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > >,
   std::allocator<std::pair<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > > >
   >::_S_use_relocate() */

undefined4
std::
vector<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>,std::allocator<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>
::_S_use_relocate(void)

{
  undefined4 uVar1;

  uVar1 = _S_nothrow_relocate();
  return uVar1;
}
