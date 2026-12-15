// 功能：通过过程链接表转发对 std::find 的调用。
// 名称：find<char_const**,std::__cxx11::string>
// 地址：0x3097c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char ** std::find<char_const**,std::__cxx11::string>(char **param_1,char **param_2,string *param_3)

{
  char **ppcVar1;

  ppcVar1 = find<char_const**,std::__cxx11::string>(param_1,param_2,param_3);
  return ppcVar1;
}
