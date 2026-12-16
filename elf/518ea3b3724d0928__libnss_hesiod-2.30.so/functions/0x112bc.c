// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、FUN_000113dc、coprocessor_movefromRt、malloc，使用字符串 "rhs-extension"，并访问全局量 LAB_000113c0，根据条件分支处理。
// 名称：FUN_000112bc
// 地址：0x112bc
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_000112bc(undefined4 *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  void *__dest;
  undefined1 *puVar5;
  char *pcVar6;
  size_t __n;
  int iVar7;
  char *__s;
  undefined4 *puVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pcVar1 = strchr(param_2,0x40);
  if (pcVar1 == (char *)0x0) {
    sVar3 = strlen(param_2);
    __s = (char *)param_1[1];
    pcVar1 = param_2 + sVar3;
    puVar8 = (undefined4 *)0x0;
  }
  else {
    __s = pcVar1 + 1;
    puVar8 = (undefined4 *)0x0;
    pcVar2 = strchr(__s,0x2e);
    if (pcVar2 == (char *)0x0) {
      puVar8 = (undefined4 *)FUN_000113dc(param_1,__s,"rhs-extension");
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar8 = 2;
        return (void *)0x0;
      }
      __s = (char *)*puVar8;
    }
  }
  __n = (int)pcVar1 - (int)param_2;
  sVar3 = strlen(param_3);
  sVar4 = strlen(__s);
  pcVar1 = (char *)*param_1;
  iVar7 = sVar3 + sVar4 + __n;
  if (pcVar1 == (char *)0x0) {
    __dest = malloc(iVar7 + 4);
    if (__dest == (void *)0x0) goto LAB_000113c0;
    puVar5 = __mempcpy(__dest,param_2,__n);
    *puVar5 = 0x2e;
    pcVar1 = __stpcpy(puVar5 + 1,param_3);
  }
  else {
    sVar3 = strlen(pcVar1);
    __dest = malloc(sVar3 + iVar7 + 4);
    if (__dest == (void *)0x0) {
LAB_000113c0:
      if (puVar8 != (undefined4 *)0x0) {
        FUN_0001129c(param_1,puVar8);
      }
      return (void *)0x0;
    }
    puVar5 = __mempcpy(__dest,param_2,__n);
    *puVar5 = 0x2e;
    pcVar6 = __stpcpy(puVar5 + 1,param_3);
    pcVar2 = pcVar6;
    if (*pcVar1 != '.') {
      pcVar2 = pcVar6 + 1;
      *pcVar6 = '.';
    }
    pcVar1 = __stpcpy(pcVar2,pcVar1);
  }
  pcVar2 = pcVar1;
  if (*__s != '.') {
    pcVar2 = pcVar1 + 1;
    *pcVar1 = '.';
  }
  strcpy(pcVar2,__s);
  if (puVar8 != (undefined4 *)0x0) {
    FUN_0001129c(param_1,puVar8);
  }
  return __dest;
}
