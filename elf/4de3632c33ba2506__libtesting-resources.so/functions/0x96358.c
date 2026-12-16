// 功能：通过过程链接表转发对 std::distance 的调用。
// 名称：distance<char_const*const*>
// 地址：0x96358
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::distance<char_const*const*>(char **param_1,char **param_2)

{
  distance<char_const*const*>(param_1,param_2);
  return;
}
