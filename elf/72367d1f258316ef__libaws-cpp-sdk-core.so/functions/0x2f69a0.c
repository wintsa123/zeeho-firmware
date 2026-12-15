// 功能：通过过程链接表转发对 std::distance 的调用。
// 名称：distance<char_const*>
// 地址：0x2f69a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::distance<char_const*>(char *param_1,char *param_2)

{
  distance<char_const*>(param_1,param_2);
  return;
}
