// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<char>
// 地址：0x2e9254
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * std::__addressof<char>(char *param_1)

{
  char *pcVar1;

  pcVar1 = __addressof<char>(param_1);
  return pcVar1;
}
