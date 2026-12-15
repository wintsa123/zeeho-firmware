// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_strdup、strspn、strcspn、strlen、strcmp，操作全局量 LAB_00070688、LAB_0007068a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007063c
// 地址：0x7063c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007063c(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  char *__s;
  char *__s_00;
  undefined4 uVar6;

  if ((param_1 == 0 || param_2 == (char *)0x0) ||
     (pcVar2 = (char *)av_strdup(), pcVar2 == (char *)0x0)) {
    return 0;
  }
  __s_00 = pcVar2;
  do {
    sVar3 = strspn(__s_00," ,");
    __s = __s_00 + sVar3;
    sVar3 = strcspn(__s," ,");
    __s_00 = (char *)0x0;
    if (__s[sVar3] != '\0') {
      __s_00 = __s + sVar3 + 1;
      __s[sVar3] = param_1 == 0 || param_2 == (char *)0x0;
    }
    if ((*__s == '*') && (__s[1] == '\0')) {
LAB_00070688:
      uVar6 = 1;
      goto LAB_0007068a;
    }
    cVar1 = *__s;
    if (cVar1 == '*') {
      cVar1 = __s[1];
      __s = __s + 1;
    }
    if (cVar1 == '.') {
      __s = __s + 1;
    }
    sVar3 = strlen(__s);
    sVar4 = strlen(param_2);
    if ((int)sVar3 <= (int)sVar4) {
      iVar5 = strcmp(__s,param_2 + (sVar4 - sVar3));
      if ((iVar5 == 0) && ((sVar3 == sVar4 || ((param_2 + (sVar4 - sVar3))[-1] == '.'))))
      goto LAB_00070688;
    }
  } while (__s_00 != (char *)0x0);
  uVar6 = 0;
LAB_0007068a:
  av_free(pcVar2);
  return uVar6;
}
