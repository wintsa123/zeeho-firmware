// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_0009c2f6、FUN_0008be0c、FUN_000551c0、FUN_0004f754，使用字符串 "%builtin"，并访问全局量 LAB_000526ce，根据条件分支处理。
// 名称：FUN_0005269c
// 地址：0x5269c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005269c(undefined4 param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_a4 [2];
  char *local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined1 auStack_90 [16];
  uint local_80;

  local_a4[0] = param_4;
  iVar1 = FUN_0008b864(param_1,0x2f);
  if (iVar1 != 0) {
    param_2[1] = 0xffffffff;
    if (((int)(param_3 << 0x1e) < 0) && (iVar1 = FUN_0009c2f6(param_1,auStack_90), iVar1 < 0)) {
LAB_000526ce:
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = 0;
    }
    *param_2 = uVar7;
    return;
  }
  bVar12 = *(int *)(DAT_000d9ac8 + 0xd0) + 5 == local_a4[0];
  if (!bVar12) {
    iVar1 = FUN_0008be0c(local_a4[0],"%builtin");
    if (iVar1 == 0) {
      param_3 = param_3 | 8;
    }
    else {
      param_3 = param_3 | 0x28;
    }
  }
  iVar1 = FUN_000551c0(param_1,0);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 1) {
      uVar8 = 4;
    }
    else if (*(int *)(iVar1 + 8) == 2) {
      uVar8 = 0x20;
    }
    else {
      uVar8 = 8;
    }
    if ((param_3 & uVar8) == 0) {
      if (*(char *)(iVar1 + 0xc) == '\0') goto LAB_00052812;
    }
    else {
      iVar1 = 0;
      bVar12 = false;
    }
  }
  puVar2 = (undefined4 *)FUN_0004f754(param_1);
  if (puVar2 == (undefined4 *)0x0) goto LAB_00052738;
  if (-1 < (int)((uint)*(byte *)*puVar2 << 0x1e)) {
    if ((int)(param_3 << 0x1c) < 0) {
      if ((int)(param_3 << 0x1a) < 0) {
LAB_00052738:
        if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) == '\0')) {
          iVar9 = -1;
        }
        else if (*(int *)(iVar1 + 8) == 2) {
          iVar9 = DAT_000d91b8;
        }
        else {
          iVar9 = *(int *)(iVar1 + 4);
        }
        iVar10 = -1;
        iVar11 = 2;
LAB_00052758:
        do {
          while( true ) {
            pcVar3 = (char *)FUN_000568a4(local_a4,param_1);
            if (pcVar3 == (char *)0x0) {
              if ((iVar1 != 0) && (bVar12)) {
                FUN_00055538();
              }
              if ((int)(param_3 << 0x1f) < 0) {
                iVar1 = FUN_000551c0("command_not_found_handle",0);
                if ((iVar1 == 0) || (*(int *)(iVar1 + 8) != 1)) {
                  uVar7 = FUN_00095576(iVar11,"not found");
                  FUN_000955c8("%s: %s",param_1,uVar7);
                }
                else {
                  local_94 = 0;
                  local_9c = "command_not_found_handle";
                  uStack_98 = param_1;
                  FUN_0004f774(*(undefined4 *)(iVar1 + 4),2,&local_9c);
                }
              }
              goto LAB_000526ce;
            }
            iVar10 = iVar10 + 1;
            FUN_00055454();
            iVar5 = DAT_000d9b68;
            if (DAT_000d9b68 != 0) break;
LAB_00052802:
            if ((*pcVar3 == '/') && (iVar10 <= iVar9)) {
              if (iVar9 <= iVar10) goto LAB_00052812;
            }
            else {
              iVar5 = FUN_0009c2f6(pcVar3,auStack_90);
              if (iVar5 < 0) {
                piVar6 = (int *)FUN_000986b4();
                iVar5 = *piVar6;
                if ((iVar5 != 2) && (iVar5 != 0x14)) {
                  iVar11 = iVar5;
                }
              }
              else {
                if ((local_80 & 0xf000) == 0x8000) {
                  if (DAT_000d9b68 == 0) {
                    if (!bVar12) {
                      *param_2 = 0;
                      param_2[1] = iVar10;
                      return;
                    }
                    *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
                    iVar1 = FUN_000551c0(param_1,1);
                    *(int *)(iVar1 + 4) = iVar10;
                    *(undefined4 *)(iVar1 + 8) = 0;
                    goto LAB_000528b8;
                  }
                  iVar1 = FUN_0008b934(pcVar3);
                  FUN_00055970(iVar1 + 1);
                  FUN_0004e4fc(pcVar3,1);
                  FUN_000525ec(0);
                  FUN_00051764();
                  iVar1 = FUN_000551c0(param_1,0);
                  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) != 1)) {
                    /* WARNING: Subroutine does not return */
                    FUN_00055e24("%s not defined in %s",param_1,pcVar3);
                  }
                  FUN_00055454(pcVar3);
                  goto LAB_00052812;
                }
                iVar11 = 0xd;
              }
            }
          }
          iVar4 = FUN_00095398(DAT_000d9b68,"builtin");
          if (iVar4 == 0) {
            if ((-1 < (int)(param_3 << 0x1d)) &&
               (iVar5 = FUN_00095398(iVar5,&DAT_000b08c9), iVar5 != 0)) goto LAB_00052802;
            goto LAB_00052758;
          }
        } while (puVar2 == (undefined4 *)0x0);
      }
    }
    else if (0 < DAT_000d91b8) goto LAB_00052738;
  }
  if (!bVar12) {
    *param_2 = 2;
    param_2[1] = puVar2;
    return;
  }
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  iVar1 = FUN_000551c0(param_1,1);
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 *)(iVar1 + 8) = 2;
LAB_000528b8:
  FUN_0005551c();
LAB_00052812:
  *(undefined1 *)(iVar1 + 0xc) = 0;
  *param_2 = *(undefined4 *)(iVar1 + 8);
  param_2[1] = *(undefined4 *)(iVar1 + 4);
  return;
}
