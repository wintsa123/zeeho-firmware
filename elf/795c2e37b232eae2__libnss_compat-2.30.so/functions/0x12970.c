// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strlen、memcpy、strcpy，操作全局量 LAB_00012980，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012970
// 地址：0x12970
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00012970(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  char *__s;

  pcVar3 = *(char **)(param_2 + 4);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    if (param_3 == (char *)0x0) {
      pcVar3 = strdup(pcVar3);
      *(char **)(param_1 + 4) = pcVar3;
    }
    else {
      __s = *(char **)(param_1 + 4);
      if (__s != (char *)0x0) {
        sVar1 = strlen(__s);
        sVar2 = strlen(pcVar3);
        if (sVar2 <= sVar1) {
          memcpy(__s,pcVar3,sVar2 + 1);
          goto LAB_00012980;
        }
      }
      *(char **)(param_1 + 4) = param_3;
      strcpy(param_3,*(char **)(param_2 + 4));
    }
  }
LAB_00012980:
  if (*(int *)(param_2 + 8) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_2 + 8);
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_2 + 0xc);
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_2 + 0x10);
  }
  if (*(int *)(param_2 + 0x14) != -1) {
    *(int *)(param_1 + 0x14) = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(param_2 + 0x18) != -1) {
    *(int *)(param_1 + 0x18) = *(int *)(param_2 + 0x18);
  }
  if (*(int *)(param_2 + 0x1c) != -1) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_2 + 0x1c);
  }
  if (*(int *)(param_2 + 0x20) != -1) {
    *(int *)(param_1 + 0x20) = *(int *)(param_2 + 0x20);
  }
  return;
}
