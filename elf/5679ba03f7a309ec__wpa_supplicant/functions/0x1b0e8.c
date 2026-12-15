// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strdup、FUN_0001a2f0、free、FUN_00085750、FUN_000204c8，使用字符串 "Line %d: unknown EAP method \'%s\'"，并访问全局量 LAB_0001b174，根据条件分支处理。
// 名称：FUN_0001b0e8
// 地址：0x1b0e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001b0e8(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  char *__ptr;
  void *__ptr_00;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *__ptr_01;
  int iVar12;
  uint uVar13;
  int local_34;

  __ptr = strdup(param_4);
  if (__ptr != (char *)0x0) {
    uVar10 = 0;
    local_34 = 0;
    pcVar8 = __ptr;
    __ptr_01 = (char *)0x0;
    while( true ) {
      pcVar3 = __ptr_01;
      if (*pcVar8 == '\0') break;
      while( true ) {
        cVar1 = *pcVar8;
        if ((cVar1 != ' ') && (cVar1 != '\t')) break;
        pcVar8 = pcVar8 + 1;
      }
      pcVar2 = pcVar8;
      if (cVar1 == '\0') break;
      do {
        pcVar7 = pcVar2;
        cVar1 = *pcVar7;
        if ((cVar1 == ' ') || (cVar1 == '\t')) break;
        pcVar2 = pcVar7 + 1;
      } while (cVar1 != '\0');
      uVar10 = uVar10 + 1;
      *pcVar7 = '\0';
      pcVar3 = (char *)FUN_0001a2f0(__ptr_01,uVar10,8);
      if (pcVar3 == (char *)0x0) {
        free(__ptr_01);
        goto LAB_0001b174;
      }
      iVar5 = FUN_00085750(pcVar8);
      *(int *)(pcVar3 + uVar10 * 8 + -4) = iVar5;
      if (*(int *)(pcVar3 + uVar10 * 8 + -8) == 0) {
        if (iVar5 == 0) {
          FUN_000204c8(5,"Line %d: unknown EAP method \'%s\'",param_3,pcVar8);
          FUN_000204c8(5,
                       "You may need to add support for this EAP method during wpa_supplicant\nbuild time configuration.\nSee README for more information."
                      );
          local_34 = local_34 + 1;
        }
        else {
          if (iVar5 != 0x11) goto LAB_0001b1ce;
          *(int *)(param_2 + 0x224) = *(int *)(param_2 + 0x224) + 1;
        }
      }
      else {
LAB_0001b1ce:
        *(int *)(param_2 + 0x228) = *(int *)(param_2 + 0x228) + 1;
      }
      if (cVar1 == '\0') break;
      pcVar8 = pcVar7 + 1;
      __ptr_01 = pcVar3;
    }
    uVar11 = uVar10 + 1;
    free(__ptr);
    __ptr_00 = (void *)FUN_0001a2f0(pcVar3,uVar11,8);
    if (__ptr_00 != (void *)0x0) {
      *(undefined4 *)((int)__ptr_00 + uVar10 * 8) = 0;
      *(undefined4 *)((int)__ptr_00 + uVar10 * 8 + 4) = 0;
      if ((local_34 == 0) && (iVar5 = *(int *)(param_2 + 0x1b0), iVar5 != 0)) {
        iVar12 = iVar5 + 4;
        for (uVar6 = 0; (*(int *)(iVar5 + uVar6 * 8) != 0 || (*(int *)(iVar12 + uVar6 * 8) != 0));
            uVar6 = uVar6 + 1) {
        }
        uVar9 = 0;
        iVar5 = iVar12;
        for (uVar13 = 0; (uVar10 == uVar6 && (uVar13 < uVar6 + 1)); uVar13 = uVar13 + 1) {
          for (uVar4 = 0; uVar4 < uVar11; uVar4 = uVar4 + 1) {
            if ((*(int *)(iVar5 + -4) == *(int *)((int)__ptr_00 + uVar4 * 8)) &&
               (*(int *)(iVar12 + uVar13 * 8) == *(int *)((int)__ptr_00 + uVar4 * 8 + 4))) {
              uVar9 = uVar9 + 1;
              break;
            }
          }
          iVar5 = iVar5 + 8;
        }
        if (uVar11 == uVar9) {
          free(__ptr_00);
          return 1;
        }
      }
      FUN_00020888(1,"eap methods",__ptr_00,uVar10 * 8 + 8);
      free(*(void **)(param_2 + 0x1b0));
      *(void **)(param_2 + 0x1b0) = __ptr_00;
      return -(uint)(local_34 != 0);
    }
    __ptr = pcVar3;
LAB_0001b174:
    free(__ptr);
  }
  return -1;
}
