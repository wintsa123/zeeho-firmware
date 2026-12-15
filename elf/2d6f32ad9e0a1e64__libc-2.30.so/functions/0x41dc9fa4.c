// 功能：复制字符串并分配存储空间。
// 名称：strdup
// 地址：0x41dc9fa4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strdup(char *__s)

{
  size_t sVar1;
  void *__dest;
  char *pcVar2;

  sVar1 = strlen(__s);
  __dest = malloc(sVar1 + 1);
  if (__dest == (void *)0x0) {
    return (char *)0x0;
  }
  pcVar2 = memcpy(__dest,__s,sVar1 + 1);
  return pcVar2;
}
