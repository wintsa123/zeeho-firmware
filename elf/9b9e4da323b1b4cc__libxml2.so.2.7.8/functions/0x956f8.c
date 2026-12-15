// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_000955d8、__xmlGenericError、__xmlGenericErrorContext、FUN_00091de8，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_00095778，根据条件分支处理。
// 名称：FUN_000956f8
// 地址：0x956f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000956f8(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *extraout_r3;
  int *extraout_r3_00;
  code *pcVar9;
  uint uVar10;
  uint uVar11;

  uVar11 = param_1;
  iVar2 = param_2;
  if ((*(int *)(param_2 + 8) == 0) ||
     (iVar1 = xmlStrEqual(*(undefined4 *)(param_3 + 8)), iVar1 != 0)) {
    pcVar5 = *(char **)(param_2 + 0xc);
    iVar1 = *(int *)(param_3 + 0x24);
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      if (iVar1 != 0) {
        iVar1 = *(int *)(param_2 + 8);
        if (pcVar5 == (char *)0x0) {
          if (iVar1 == 0) goto LAB_00095778;
        }
        else if (iVar1 == 0) {
          uVar6 = *(undefined4 *)(param_3 + 8);
          uVar4 = 0x13;
          uVar7 = 0;
          goto LAB_00095718;
        }
        FUN_000955d8(param_1,0x13,iVar1,0,0,iVar2);
        return 0;
      }
LAB_00095778:
      piVar8 = *(int **)(param_2 + 0x28);
      if (piVar8 != (int *)0x0) {
        uVar10 = param_1;
        if (*piVar8 != 2) {
          if (*piVar8 != 0x11) {
            puVar3 = (undefined4 *)__xmlGenericError();
            pcVar9 = (code *)*puVar3;
            puVar3 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar9)(*puVar3,"Unimplemented block at %s:%d\n","relaxng.c",0x25ba);
            return -1;
          }
          if (param_1 != 0) {
            uVar10 = *(uint *)(param_1 + 0x1c);
            *(uint *)(param_1 + 0x1c) = uVar10 | 1;
          }
          iVar2 = 0;
          for (iVar1 = piVar8[10]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
            iVar2 = FUN_000956f8(param_1,iVar1,param_3,piVar8,uVar11);
            if (iVar2 == 1) {
              if (param_1 == 0) {
                return 1;
              }
              goto LAB_00095812;
            }
            if (iVar2 < 0) goto LAB_000957c2;
            piVar8 = extraout_r3_00;
          }
          if (param_1 != 0) {
            if (iVar2 == 0) {
              if (0 < *(int *)(param_1 + 0x30)) {
                FUN_00091de8(param_1,0);
              }
            }
            else if (-1 < *(int *)(param_1 + 0x1c) << 0x1f) {
              FUN_00093a7c(param_1);
            }
LAB_000957ba:
            *(uint *)(param_1 + 0x1c) = uVar10;
          }
          return 0;
        }
        if (param_1 != 0) {
          uVar10 = *(uint *)(param_1 + 0x1c);
          *(uint *)(param_1 + 0x1c) = uVar10 | 1;
        }
        for (iVar1 = piVar8[6]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
          iVar2 = FUN_000956f8(param_1,iVar1,param_3,piVar8,uVar11);
          if (iVar2 == 1) {
            if (param_1 == 0) {
              return 0;
            }
            goto LAB_000957ba;
          }
          if (iVar2 < 0) {
LAB_000957c2:
            if (param_1 == 0) {
              return iVar2;
            }
LAB_00095812:
            *(uint *)(param_1 + 0x1c) = uVar10;
            return iVar2;
          }
          piVar8 = extraout_r3;
        }
        if (param_1 != 0) {
          *(uint *)(param_1 + 0x1c) = uVar10;
        }
      }
      return 1;
    }
    if (iVar1 == 0) {
      uVar6 = *(undefined4 *)(param_3 + 8);
      uVar4 = 0xf;
      uVar7 = 0;
    }
    else {
      iVar1 = xmlStrEqual(*(undefined4 *)(iVar1 + 8));
      if (iVar1 != 0) goto LAB_00095778;
      uVar4 = 0x11;
      uVar7 = *(undefined4 *)(param_2 + 0xc);
      uVar6 = *(undefined4 *)(param_3 + 8);
    }
  }
  else {
    uVar4 = 0xd;
    uVar7 = *(undefined4 *)(param_3 + 8);
    uVar6 = *(undefined4 *)(param_2 + 8);
  }
LAB_00095718:
  FUN_000955d8(param_1,uVar4,uVar6,uVar7,0,iVar2);
  return 0;
}
