// 功能：实现 getsubopt：处理相关业务逻辑；调用 strchrnul、memchr、strncmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：getsubopt
// 地址：0x41da09cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getsubopt(char **__optionp,char **__tokens,char **__valuep)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *__s2;
  int iVar4;
  char *pcVar5;

  pcVar5 = *__optionp;
  if (*pcVar5 != '\0') {
    pcVar1 = strchrnul(pcVar5,0x2c);
    pcVar2 = memchr(pcVar5,0x3d,(int)pcVar1 - (int)pcVar5);
    __s2 = *__tokens;
    if (pcVar2 == (char *)0x0) {
      pcVar2 = pcVar1;
    }
    else {
    }
    if (__s2 != (char *)0x0) {
      iVar4 = 0;
      do {
        iVar3 = strncmp(pcVar5,__s2,(int)pcVar2 - (int)pcVar5);
        if ((iVar3 == 0) && (__s2[(int)pcVar2 - (int)pcVar5] == '\0')) {
          pcVar5 = (char *)0x0;
          if (pcVar2 != pcVar1) {
            pcVar5 = pcVar2 + 1;
          }
          *__valuep = pcVar5;
          pcVar5 = pcVar1;
          if (*pcVar1 != '\0') {
            pcVar5 = pcVar1 + 1;
            *pcVar1 = '\0';
          }
          *__optionp = pcVar5;
          return iVar4;
        }
        __tokens = __tokens + 1;
        __s2 = *__tokens;
        iVar4 = iVar4 + 1;
      } while (__s2 != (char *)0x0);
    }
    *__valuep = pcVar5;
    pcVar5 = pcVar1;
    if (*pcVar1 != '\0') {
      pcVar5 = pcVar1 + 1;
      *pcVar1 = '\0';
    }
    *__optionp = pcVar5;
  }
  return -1;
}
