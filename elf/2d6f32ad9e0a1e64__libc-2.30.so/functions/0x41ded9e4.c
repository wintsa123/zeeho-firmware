// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41decbd0、malloc、FUN_41ded50c、FUN_41debe50、free，操作全局量 LAB_41deda44、LAB_41dedacc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ded9e4
// 地址：0x41ded9e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41ded9e4(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *local_4c;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 *local_2c;

  iVar3 = 0;
  iVar6 = *(int *)(param_1 + 0x6c);
  while (iVar9 = iVar6 + iVar3 >> 1, iVar3 < iVar6) {
    if (*(int *)(iVar9 * 0x14 + *(int *)(param_1 + 0x74) + 4) < param_3) {
      iVar3 = iVar9 + 1;
    }
    else {
      iVar6 = iVar9;
    }
  }
  if (iVar3 < *(int *)(param_1 + 0x6c)) {
    iVar6 = *(int *)(param_1 + 0x74);
    if (param_3 == *(int *)(iVar6 + iVar3 * 0x14 + 4)) {
      iVar9 = *(int *)(param_1 + 0x54);
LAB_41deda44:
      iVar6 = iVar6 + iVar3 * 0x14 + 0x14;
      do {
        uVar8 = *(undefined4 *)(param_2 + 4);
        iVar4 = FUN_41decbd0(uVar8,param_2 + 8,*(undefined4 *)(iVar6 + -0x14));
        if (iVar4 != 0) {
          iVar4 = (*(int *)(iVar6 + -8) + param_3) - *(int *)(iVar6 + -0xc);
          if (param_3 == iVar4) {
            iVar4 = FUN_41decbd0(uVar8,param_2 + 8,
                                 **(undefined4 **)(extraout_r2 * 0xc + *(int *)(iVar9 + 0x14) + 8));
            if (iVar4 == 0) goto code_r0x41dedb10;
          }
          else {
            iVar5 = *(int *)(param_1 + 100);
            iVar7 = *(int *)(iVar5 + iVar4 * 4);
            uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0xc) + extraout_r2 * 4);
            if (iVar7 == 0) {
              local_34 = 1;
              uStack_30 = 1;
              local_2c = malloc(4);
              if (local_2c == (undefined4 *)0x0) {
                return 0xc;
              }
              *local_2c = uVar8;
              local_38 = 0;
            }
            else {
              iVar5 = FUN_41decbd0(*(undefined4 *)(iVar7 + 8),iVar7 + 0xc,uVar8);
              if (iVar5 != 0) goto LAB_41dedacc;
              local_38 = FUN_41ded50c(&local_34,iVar7 + 4);
              bVar2 = FUN_41debe50(&local_34,uVar8);
              bVar2 = bVar2 ^ 1;
              if (local_38 != 0) {
                bVar2 = bVar2 | 1;
              }
              if (bVar2 != 0) {
                free(local_2c);
                if (local_38 == 0) {
                  return 0xc;
                }
                return local_38;
              }
              iVar5 = *(int *)(param_1 + 100);
            }
            local_4c = (undefined4 *)(iVar5 + iVar4 * 4);
            uVar8 = FUN_41ded820(&local_38,iVar9,&local_34);
            *local_4c = uVar8;
            free(local_2c);
            if ((*(int *)(*(int *)(param_1 + 100) + iVar4 * 4) == 0) && (local_38 != 0)) {
              return local_38;
            }
          }
        }
LAB_41dedacc:
        pcVar1 = (char *)(iVar6 + -4);
        iVar6 = iVar6 + 0x14;
        if (*pcVar1 == '\0') {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
code_r0x41dedb10:
  local_34 = 1;
  uStack_30 = 1;
  local_2c = malloc(4);
  if (local_2c == (undefined4 *)0x0) {
    local_38 = 0xc;
    local_34 = 0;
    uStack_30 = 0;
  }
  else {
    *local_2c = extraout_r2_00;
    local_38 = 0;
  }
  iVar6 = FUN_41ded440(iVar9,&local_34,param_4,param_5);
  iVar4 = FUN_41ded1b4(param_2,&local_34);
  free(local_2c);
  if ((iVar6 != 0 || iVar4 != 0) || local_38 != 0) {
    if (local_38 != 0) {
      return local_38;
    }
    if (iVar6 == 0) {
      return iVar4;
    }
    return iVar6;
  }
  iVar6 = *(int *)(param_1 + 0x74);
  goto LAB_41deda44;
}
