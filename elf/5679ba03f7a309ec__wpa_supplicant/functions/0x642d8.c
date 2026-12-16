// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strcasecmp、strdup、free，操作全局量 LAB_0006433a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000642d8
// 地址：0x642d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000642d8(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  char *__s;

  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    pcVar1 = strchr(param_1,0x3b);
    if (pcVar1 == (char *)0x0) {
      iVar2 = strcasecmp(param_1,param_2);
      return iVar2 == 0;
    }
    pcVar1 = strdup(param_1);
    if (pcVar1 != (char *)0x0) {
      __s = pcVar1;
      while (*__s != '\0') {
        pcVar3 = strchr(__s,0x3b);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
        iVar2 = strcasecmp(__s,param_2);
        if (iVar2 == 0) {
          bVar4 = true;
          goto LAB_0006433a;
        }
        if (pcVar3 == (char *)0x0) break;
        __s = pcVar3 + 1;
      }
      bVar4 = false;
LAB_0006433a:
      free(pcVar1);
      return bVar4;
    }
  }
  return false;
}
