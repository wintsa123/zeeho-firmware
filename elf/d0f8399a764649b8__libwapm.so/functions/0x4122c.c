// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、memmem，操作全局量 LAB_00041244，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004122c
// 地址：0x4122c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int FUN_0004122c(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  size_t __needlelen;
  char *__haystack;
  char *pcVar2;
  int iVar3;

  __needlelen = strlen(param_3);
  iVar3 = 0;
  __haystack = param_1;
LAB_00041244:
  do {
    do {
      pcVar2 = memmem(__haystack,(int)(param_1 + param_2) - (int)__haystack,param_3,__needlelen);
      if (pcVar2 == (char *)0x0) {
        return iVar3;
      }
    } while ((param_1 < pcVar2) && (__haystack = pcVar2 + __needlelen, pcVar2[-1] != '\n'));
    pcVar2 = pcVar2 + __needlelen;
    do {
      __haystack = pcVar2;
      if (param_1 + param_2 <= __haystack) goto LAB_00041244;
      cVar1 = *__haystack;
      pcVar2 = __haystack + 1;
    } while ((cVar1 == ' ') || (cVar1 == '\t'));
    if (cVar1 == ':') {
      iVar3 = iVar3 + 1;
      __haystack = pcVar2;
    }
  } while( true );
}
