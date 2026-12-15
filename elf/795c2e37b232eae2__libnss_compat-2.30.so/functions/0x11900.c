// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、strcpy、strdup，操作全局量 LAB_00011948、LAB_00011a5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011900
// 地址：0x11900
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00011900(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar3 = *(char **)(param_2 + 4);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
LAB_00011948:
    pcVar3 = *(char **)(param_2 + 0x10);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      if (param_3 == (char *)0x0) goto LAB_00011a5c;
      pcVar4 = *(char **)(param_1 + 0x10);
      if (pcVar4 != (char *)0x0) {
        sVar1 = strlen(pcVar4);
        sVar2 = strlen(pcVar3);
        if (sVar2 <= sVar1) {
          memcpy(pcVar4,pcVar3,sVar2 + 1);
          goto LAB_00011986;
        }
      }
      *(char **)(param_1 + 0x10) = param_3;
      strcpy(param_3,*(char **)(param_2 + 0x10));
      sVar1 = strlen(*(char **)(param_1 + 0x10));
      param_3 = param_3 + sVar1 + 1;
    }
LAB_00011986:
    pcVar3 = *(char **)(param_2 + 0x14);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      if (param_3 == (char *)0x0) goto LAB_00011a0e;
      pcVar4 = *(char **)(param_1 + 0x14);
      if (pcVar4 != (char *)0x0) {
        sVar1 = strlen(pcVar4);
        sVar2 = strlen(pcVar3);
        if (sVar2 <= sVar1) {
          memcpy(pcVar4,pcVar3,sVar2 + 1);
          goto LAB_000119c2;
        }
      }
      *(char **)(param_1 + 0x14) = param_3;
      strcpy(param_3,*(char **)(param_2 + 0x14));
      sVar1 = strlen(*(char **)(param_1 + 0x14));
      param_3 = param_3 + sVar1 + 1;
    }
LAB_000119c2:
    pcVar3 = *(char **)(param_2 + 0x18);
    if (pcVar3 == (char *)0x0) {
      return;
    }
    if (*pcVar3 == '\0') {
      return;
    }
    if (param_3 != (char *)0x0) {
      pcVar4 = *(char **)(param_1 + 0x18);
      if (pcVar4 != (char *)0x0) {
        sVar1 = strlen(pcVar4);
        sVar2 = strlen(pcVar3);
        if (sVar2 <= sVar1) {
          memcpy(pcVar4,pcVar3,sVar2 + 1);
          return;
        }
      }
      *(char **)(param_1 + 0x18) = param_3;
      strcpy(param_3,*(char **)(param_2 + 0x18));
      return;
    }
  }
  else {
    if (param_3 != (char *)0x0) {
      pcVar4 = *(char **)(param_1 + 4);
      if (pcVar4 != (char *)0x0) {
        sVar1 = strlen(pcVar4);
        sVar2 = strlen(pcVar3);
        if (sVar2 <= sVar1) {
          memcpy(pcVar4,pcVar3,sVar2 + 1);
          goto LAB_00011948;
        }
      }
      *(char **)(param_1 + 4) = param_3;
      strcpy(param_3,*(char **)(param_2 + 4));
      sVar1 = strlen(*(char **)(param_1 + 4));
      param_3 = param_3 + sVar1 + 1;
      goto LAB_00011948;
    }
    pcVar4 = strdup(pcVar3);
    pcVar3 = *(char **)(param_2 + 0x10);
    *(char **)(param_1 + 4) = pcVar4;
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      pcVar3 = *(char **)(param_2 + 0x14);
    }
    else {
LAB_00011a5c:
      pcVar4 = strdup(pcVar3);
      pcVar3 = *(char **)(param_2 + 0x14);
      *(char **)(param_1 + 0x10) = pcVar4;
    }
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      pcVar3 = *(char **)(param_2 + 0x18);
    }
    else {
LAB_00011a0e:
      pcVar4 = strdup(pcVar3);
      pcVar3 = *(char **)(param_2 + 0x18);
      *(char **)(param_1 + 0x14) = pcVar4;
    }
    if (pcVar3 == (char *)0x0) {
      return;
    }
    if (*pcVar3 == '\0') {
      return;
    }
  }
  pcVar3 = strdup(pcVar3);
  *(char **)(param_1 + 0x18) = pcVar3;
  return;
}
