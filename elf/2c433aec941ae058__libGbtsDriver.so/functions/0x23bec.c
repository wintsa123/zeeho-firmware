// 功能：实现 splitcmd：处理相关业务逻辑；调用 strlen、malloc、strncpy、strchr、realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：splitcmd
// 地址：0x23bec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 * splitcmd(char *param_1)

{
  size_t sVar1;
  char *__dest;
  undefined4 *__ptr;
  char *pcVar2;
  uint uVar3;
  int iVar4;

  if (*param_1 == '\0') {
    return (undefined4 *)0x0;
  }
  sVar1 = strlen(param_1);
  __dest = malloc(sVar1 + 1);
  sVar1 = strlen(param_1);
  strncpy(__dest,param_1,sVar1);
  __ptr = malloc(0xa0);
  *__ptr = __dest;
  uVar3 = 1;
  iVar4 = 0x28;
  pcVar2 = __dest;
  while (pcVar2 = strchr(pcVar2,0x20), pcVar2 != (char *)0x0) {
    if ((pcVar2 + -1 < __dest) || (pcVar2[-1] != '\\')) {
      if (iVar4 - 2U <= uVar3) {
        iVar4 = iVar4 + 0x28;
        __ptr = realloc(__ptr,iVar4 * 4);
      }
      *pcVar2 = '\0';
      __ptr[uVar3] = pcVar2 + 1;
    }
    else {
      uVar3 = uVar3 - 1;
    }
    pcVar2 = pcVar2 + 1;
    uVar3 = uVar3 + 1;
  }
  __ptr[uVar3] = 0;
  return __ptr;
}
