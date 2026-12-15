// 功能：char_traits<char>::assign(char*, n, ch)：把目标缓冲的 n 个字符全部设为 ch 并返回起始指针，用于字符串填充。
// 名称：assign
// 地址：0x3ec866
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::assign(char*, unsigned int, char) */

char * std::char_traits<char>::assign(char *param_1,uint param_2,char param_3)

{
  if (param_2 != 0) {
    param_1 = memset(param_1,(uint)(byte)param_3,param_2);
  }
  return param_1;
}
