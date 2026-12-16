// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000472a4、xmlStrEqual、FUN_00048954、FUN_00047154、xmlFreeNs，操作全局量 LAB_00048bc0、LAB_00048c44，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048ae8
// 地址：0x48ae8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00048ae8(int param_1,int param_2,int param_3,int *param_4,int *param_5,int param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;

  if (param_1 != 0 && param_3 != 0) {
    pcVar3 = *(char **)(param_3 + 0xc);
    *param_4 = 0;
    if ((((pcVar3 != (char *)0x0) && (*pcVar3 == 'x')) && (pcVar3[1] == 'm')) &&
       ((pcVar3[2] == 'l' && (pcVar3[3] == '\0')))) {
      iVar1 = FUN_000472a4();
      *param_4 = iVar1;
      return -(uint)(iVar1 == 0);
    }
    if (((int *)*param_5 != (int *)0x0) && (piVar4 = *(int **)*param_5, piVar4 != (int *)0x0)) {
LAB_00048bc0:
      do {
        if (-2 < piVar4[5]) {
          if (piVar4[4] != -1) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) break;
            goto LAB_00048bc0;
          }
          iVar1 = piVar4[3];
          pcVar3 = *(char **)(iVar1 + 8);
          if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) &&
             ((param_7 == 0 || (*(int *)(iVar1 + 0xc) != 0)))) {
            if (pcVar3 == *(char **)(param_3 + 8)) {
LAB_00048c44:
              piVar4[2] = param_3;
              *param_4 = iVar1;
              return 0;
            }
            iVar1 = xmlStrEqual(pcVar3);
            if (iVar1 != 0) {
              iVar1 = piVar4[3];
              goto LAB_00048c44;
            }
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      pcVar3 = *(char **)(param_3 + 0xc);
    }
    if (param_2 == 0) {
      iVar1 = FUN_00048954(param_1,*(undefined4 *)(param_3 + 8),pcVar3);
      if (iVar1 != 0) {
        iVar2 = FUN_00047154(param_5,0xffffffff,param_3,iVar1,0xfffffffd);
        if (iVar2 == 0) {
          xmlFreeNs(iVar1);
          return -1;
        }
        *param_4 = iVar1;
        return 0;
      }
    }
    else if ((*(int *)(param_2 + 4) == 1) &&
            (iVar1 = FUN_000489a4(param_1,param_2,*(undefined4 *)(param_3 + 8),pcVar3,0), iVar1 != 0
            )) {
      if ((int *)*param_5 != (int *)0x0) {
        for (piVar4 = *(int **)*param_5; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          if (((piVar4[5] < param_6) && (piVar4[4] == -1)) &&
             ((*(int *)(param_3 + 0xc) == *(int *)(piVar4[3] + 0xc) ||
              (iVar2 = xmlStrEqual(), iVar2 != 0)))) {
            piVar4[4] = param_6;
            break;
          }
        }
      }
      iVar2 = FUN_00047154(param_5,0xffffffff,param_3,iVar1,param_6);
      if (iVar2 != 0) {
        *param_4 = iVar1;
        return 0;
      }
      xmlFreeNs(iVar1);
    }
  }
  return -1;
}
