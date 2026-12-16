// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<char_const*,char*>
// 地址：0x24906c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::copy<char const*, char*>(char const*, char const*, char*) */

char * std::copy<char_const*,char*>(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = __miter_base<char_const*>(param_1);
  pcVar2 = __miter_base<char_const*>(param_2);
  pcVar1 = __copy_move_a2<false,char_const*,char*>(pcVar1,pcVar2,param_3);
  return pcVar1;
}
