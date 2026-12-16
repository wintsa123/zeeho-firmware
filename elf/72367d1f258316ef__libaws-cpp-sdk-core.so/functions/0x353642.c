// 功能：获取对象的实际地址。
// 名称：addressof<char_const>
// 地址：0x353642
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const* std::addressof<char const>(char const&) */

char * std::addressof<char_const>(char *param_1)

{
  char *pcVar1;

  pcVar1 = __addressof<char_const>(param_1);
  return pcVar1;
}
