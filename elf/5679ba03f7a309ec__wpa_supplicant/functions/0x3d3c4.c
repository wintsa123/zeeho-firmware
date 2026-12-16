// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN_00038f54、strncmp、free，使用字符串 "peer="，并访问全局量 LAB_0003d402，根据条件分支处理。
// 名称：FUN_0003d3c4
// 地址：0x3d3c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0003d3c4(int param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  void *__ptr;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *local_24;
  undefined4 uStack_20;

  iVar6 = *(int *)(param_1 + 0xf88);
  local_24 = param_2;
  uStack_20 = param_3;
  pcVar1 = strstr(param_2," peer=");
  if (pcVar1 == (char *)0x0) {
    iVar2 = -1;
    uVar7 = 0;
LAB_0003d402:
    if (iVar6 != 0) goto LAB_0003d41c;
  }
  else {
    iVar2 = atoi(pcVar1 + 6);
    if ((iVar6 == 0) || (*(char *)(iVar6 + 0xab0) == '\0')) {
LAB_0003d3f4:
      iVar6 = FUN_00038f54(*(undefined4 *)(param_1 + 0xf84),iVar2);
      uVar7 = 1;
      goto LAB_0003d402;
    }
    uVar7 = 0;
    if (*(int *)(iVar6 + 0x10) != 0) {
      if (*(int *)(*(int *)(iVar6 + 0x10) + 8) != iVar2) goto LAB_0003d3f4;
      uVar7 = 0;
    }
LAB_0003d41c:
    if (*(char *)(iVar6 + 0xab0) != '\0') {
      if (((iVar2 < 0) ||
          ((*(int *)(iVar6 + 0x10) != 0 && (*(int *)(*(int *)(iVar6 + 0x10) + 8) == iVar2)))) ||
         ((*(int *)(iVar6 + 0x1c) != 0 && (*(int *)(*(int *)(iVar6 + 0x1c) + 8) == iVar2)))) {
        pcVar1 = strstr(param_2," value=");
        if (pcVar1 == (char *)0x0) {
          return -1;
        }
        pcVar1 = pcVar1 + 7;
        pcVar3 = strstr(param_2," name=");
        if (pcVar3 == (char *)0x0) {
          return -1;
        }
        pcVar3 = pcVar3 + 6;
        iVar2 = strncmp(pcVar3,"status ",7);
        if (iVar2 == 0) {
          iVar2 = atoi(pcVar1);
          *(int *)(iVar6 + 0x54) = iVar2;
        }
        else {
          iVar2 = strncmp(pcVar3,"trustedEapServerName ",0x15);
          if (iVar2 == 0) {
            free(*(void **)(iVar6 + 0xab4));
            pcVar1 = strdup(pcVar1);
            *(char **)(iVar6 + 0xab4) = pcVar1;
            return -(uint)(pcVar1 == (char *)0x0);
          }
          sVar4 = strlen(pcVar1);
          __ptr = (void *)FUN_000c076c(pcVar1,sVar4,&local_24);
          if (__ptr == (void *)0x0) {
            return -1;
          }
          uVar5 = FUN_00020fe8(__ptr,local_24);
          free(__ptr);
          iVar2 = strncmp(pcVar3,"caCert ",7);
          if (iVar2 == 0) {
            FUN_00020f40(*(undefined4 *)(iVar6 + 0xab8));
            *(undefined4 *)(iVar6 + 0xab8) = uVar5;
            return 0;
          }
          iVar2 = strncmp(pcVar3,"certBag ",8);
          if (iVar2 != 0) {
            FUN_00020f40(uVar5);
            return -1;
          }
          FUN_00020f40(*(undefined4 *)(iVar6 + 0xabc));
          *(undefined4 *)(iVar6 + 0xabc) = uVar5;
        }
        iVar6 = FUN_00039f08(param_1 + 0xd14,iVar6,uVar7);
        return iVar6;
      }
      pcVar1 = "DPP: Peer mismatch";
      goto LAB_0003d406;
    }
  }
  pcVar1 = "DPP: No authentication exchange waiting for certificate information";
LAB_0003d406:
  FUN_000204c8(2,pcVar1);
  return -1;
}
