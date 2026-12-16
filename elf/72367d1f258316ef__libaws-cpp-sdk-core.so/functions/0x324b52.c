// 功能：按字典序比较两段 char 缓冲区指定长度，返回 <0/0/>0 结果
// 名称：compare
// 地址：0x324b52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::compare(char const*, char const*, unsigned int) */

int std::char_traits<char>::compare(char *param_1,char *param_2,uint param_3)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = memcmp(param_1,param_2,param_3);
  }
  return iVar1;
}
