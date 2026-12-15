// 功能：调用 strlen 计算字符串长度；调用 strcpy 复制字符串。
// 名称：strcat
// 地址：0x41dc97f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strcat(char *__dest,char *__src)

{
  size_t sVar1;

  sVar1 = strlen(__dest);
  strcpy(__dest + sVar1,__src);
  return __dest;
}
