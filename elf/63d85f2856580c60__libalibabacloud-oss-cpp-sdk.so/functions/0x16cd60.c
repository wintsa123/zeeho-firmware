// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<char>
// 地址：0x16cd60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * std::forward<char>(type *param_1)

{
  char *pcVar1;

  pcVar1 = forward<char>(param_1);
  return pcVar1;
}
