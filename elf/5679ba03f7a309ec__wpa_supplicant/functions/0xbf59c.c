// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strdup、strncmp、strstr、strlen、malloc，使用字符串 "DIR="，并访问全局量 LAB_000bf5aa，根据条件分支处理。
// 名称：FUN_000bf59c
// 地址：0xbf59c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000bf59c(int param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  uint uVar5;
  char *pcVar6;
  char *__haystack;

  pcVar1 = *(char **)(*(int *)(param_1 + 0xcc) + 0x20);
  if ((pcVar1 == (char *)0x0) || (pcVar1 = strdup(pcVar1), pcVar1 == (char *)0x0)) {
LAB_000bf5aa:
    pcVar6 = (char *)0x0;
  }
  else {
    iVar2 = strncmp(pcVar1,"DIR=",4);
    if (iVar2 == 0) {
      __haystack = pcVar1 + 4;
      pcVar6 = strstr(__haystack," GROUP=");
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
      }
    }
    else {
      __haystack = pcVar1;
    }
    sVar3 = strlen(__haystack);
    sVar4 = strlen((char *)(param_1 + 0x50));
    sVar3 = sVar3 + sVar4 + 2;
    pcVar6 = malloc(sVar3);
    if (pcVar6 != (char *)0x0) {
      uVar5 = snprintf(pcVar6,sVar3,"%s/%s",__haystack,(char *)(param_1 + 0x50));
      if (((int)uVar5 < 0) || (sVar3 <= uVar5)) {
        free(pcVar1);
        free(pcVar6);
        goto LAB_000bf5aa;
      }
    }
    free(pcVar1);
  }
  return pcVar6;
}
