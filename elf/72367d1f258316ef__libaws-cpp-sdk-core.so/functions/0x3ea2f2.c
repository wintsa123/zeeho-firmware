// 功能：char_traits<char>::move：在源与目标可能重叠时用 memmove 搬运 n 个字符并返回目标起始指针。
// 名称：move
// 地址：0x3ea2f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::move(char*, char const*, unsigned int) */

char * std::char_traits<char>::move(char *param_1,char *param_2,uint param_3)

{
  if (param_3 != 0) {
    param_1 = memmove(param_1,param_2,param_3);
  }
  return param_1;
}
