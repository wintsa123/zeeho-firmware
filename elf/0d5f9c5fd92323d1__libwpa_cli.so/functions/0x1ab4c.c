// 功能：实现 os_rel2abs_path：处理相关业务逻辑；调用 strdup、malloc、getcwd、strlen、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：os_rel2abs_path
// 地址：0x1ab4c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

char * os_rel2abs_path(char *param_1)

{
  char *pcVar1;
  char *__s;
  int *piVar2;
  size_t __n;
  char *__dest;
  size_t sVar3;
  int iVar4;
  int iVar5;

  if (param_1 != (char *)0x0) {
    if (*param_1 == '/') {
      pcVar1 = strdup(param_1);
      return pcVar1;
    }
    iVar4 = 4;
    sVar3 = 0x80;
    do {
      pcVar1 = malloc(sVar3);
      if (pcVar1 == (char *)0x0) {
        return (char *)0x0;
      }
      __s = getcwd(pcVar1,sVar3);
      if (__s != (char *)0x0) {
        pcVar1[sVar3 - 1] = '\0';
        sVar3 = strlen(__s);
        __n = strlen(param_1);
        __dest = malloc(sVar3 + __n + 2);
        if (__dest != (char *)0x0) {
          memcpy(__dest,__s,sVar3);
          __dest[sVar3] = '/';
          memcpy(__dest + sVar3 + 1,param_1,__n);
          __dest[sVar3 + __n + 1] = '\0';
        }
        free(pcVar1);
        return __dest;
      }
      piVar2 = __errno_location();
      iVar5 = *piVar2;
      free(pcVar1);
      if (iVar5 != 0x22) {
        return (char *)0x0;
      }
      iVar4 = iVar4 + -1;
      sVar3 = sVar3 << 1;
    } while (iVar4 != 0);
  }
  return (char *)0x0;
}
