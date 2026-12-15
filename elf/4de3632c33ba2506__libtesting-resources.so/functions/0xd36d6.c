// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::__cxx11::string,char_const*const&>
// 地址：0xd36d6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::__cxx11::string, char const* const&>(std::__cxx11::string*, char const*
   const&) */

void std::_Construct<std::__cxx11::string,char_const*const&>(string *param_1,char **param_2)

{
  char **ppcVar1;
  string *this;
  char *pcVar2;
  allocator aaStack_14 [4];

  ppcVar1 = forward<char_const*const&>((type *)param_2);
  pcVar2 = *ppcVar1;
  std::allocator<char>::allocator();
  this = operator_new(0x18,param_1);
  std::__cxx11::string::string(this,pcVar2,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
