// 功能：通过过程链接表转发对 std::addressof 的调用。
// 名称：addressof<char>
// 地址：0x2fdbf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * std::addressof<char>(char *param_1)

{
  char *pcVar1;

  pcVar1 = addressof<char>(param_1);
  return pcVar1;
}
