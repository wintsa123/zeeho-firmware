// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_00059302、LAB_00059346，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005928c
// 地址：0x5928c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005928c(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint local_34;

  iVar4 = *(int *)(param_1 + 0x3fc);
  pcVar8 = param_1 + 0x40;
  pcVar2 = param_1;
  for (iVar1 = 0; iVar4 != iVar1; iVar1 = iVar1 + 1) {
    pcVar3 = param_2;
    for (local_34 = 0; local_34 < *(uint *)(param_2 + 0x3fc); local_34 = local_34 + 1) {
      if (pcVar8[-0x40] == *pcVar3) {
        pcVar6 = pcVar3;
        for (uVar9 = 0; uVar9 < *(uint *)(pcVar3 + 0x40); uVar9 = uVar9 + 1) {
          pcVar7 = pcVar2;
          for (iVar5 = 0; iVar5 != *(int *)(pcVar2 + 0x40); iVar5 = iVar5 + 1) {
            pcVar7 = pcVar7 + 1;
            if (pcVar6[1] == *pcVar7) goto LAB_00059302;
          }
          if (iVar5 == 0x3c) break;
          *(int *)(pcVar2 + 0x40) = iVar5 + 1;
          param_1[iVar5 + iVar1 * 0x44 + 1] = pcVar6[1];
LAB_00059302:
          pcVar6 = pcVar6 + 1;
        }
      }
      pcVar3 = pcVar3 + 0x44;
    }
    pcVar2 = pcVar2 + 0x44;
    pcVar8 = pcVar8 + 0x44;
  }
  iVar1 = 0;
  uVar9 = 0;
  do {
    if (*(uint *)(param_2 + 0x3fc) <= uVar9) {
      return;
    }
    for (iVar4 = 0; iVar4 != *(int *)(param_1 + 0x3fc); iVar4 = iVar4 + 1) {
      if (param_1[iVar4 * 0x44] == param_2[iVar1]) goto LAB_00059346;
    }
    if (iVar4 == 0xf) {
      return;
    }
    *(int *)(param_1 + 0x3fc) = iVar4 + 1;
    memcpy(param_1 + iVar4 * 0x44,param_2 + iVar1,0x44);
LAB_00059346:
    uVar9 = uVar9 + 1;
    iVar1 = iVar1 + 0x44;
  } while( true );
}
