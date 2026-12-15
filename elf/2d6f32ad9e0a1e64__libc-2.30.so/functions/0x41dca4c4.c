// 功能：实现 strpbrk：处理相关业务逻辑；调用 strcspn，根据条件分支处理，返回处理结果。
// 名称：strpbrk
// 地址：0x41dca4c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strpbrk(char *__s,char *__accept)

{
  size_t sVar1;
  char *pcVar2;

  sVar1 = strcspn(__s,__accept);
  pcVar2 = __s + sVar1;
  if (__s[sVar1] == '\0') {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}
