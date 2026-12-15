// 功能：实现 hasmntopt：处理相关业务逻辑；调用 strlen、strstr、strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hasmntopt
// 地址：0x41e04fc0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * hasmntopt(int param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  char *__haystack;

  sVar2 = strlen(param_2);
  __haystack = *(char **)(param_1 + 0xc);
  while( true ) {
    pcVar3 = strstr(__haystack,param_2);
    if (pcVar3 == (char *)0x0) {
      return (char *)0x0;
    }
    if (((__haystack == pcVar3) || (pcVar3[-1] == ',')) &&
       (cVar1 = pcVar3[sVar2], cVar1 == ',' || (cVar1 == '\0' || cVar1 == '='))) break;
    pcVar3 = strchr(pcVar3,0x2c);
    __haystack = pcVar3 + 1;
    if (pcVar3 == (char *)0x0) {
      return (char *)0x0;
    }
  }
  return pcVar3;
}
