// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050d64、FUN_00094da8、FUN_0008603c、FUN_000974ee、FUN_0004fb08，使用字符串 "malformed for"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004d49c
// 地址：0x4d49c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0004d49c(int *param_1)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r3;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined8 uVar15;
  int *local_3c;
  uint local_38;
  int *local_34;

  piVar1 = DAT_000d9a80;
  DAT_000d9a80[0x4e] = DAT_000d9a80[0x4e] + 1;
  piVar3 = param_1;
  while (piVar3 != (int *)0x0) {
    iVar5 = piVar3[10];
    piVar3 = (int *)*piVar3;
    if (((iVar5 == 6) || (iVar5 == 0xb)) &&
       ((piVar3 == (int *)0x0 || ((piVar3[10] != 9 && ((iVar5 == 0xb || (piVar3[10] != 0xb)))))))) {
      FUN_00050d64("malformed for");
      piVar1[0x4e] = piVar1[0x4e] + -1;
      return 1;
    }
  }
  uVar9 = piVar1[0x16];
  piVar1[0xb] = piVar1[0xb] + 1;
  piVar3 = (int *)0x0;
  piVar12 = (int *)0x0;
  iVar5 = 0;
  local_3c = (int *)0x0;
  local_38 = 0;
  uVar10 = 0x11;
  iVar6 = 0;
LAB_0004d4cc:
  if (((param_1 == (int *)0x0) || (piVar1[0x12] != 0)) || (piVar1[0x14] == 1)) goto LAB_0004d594;
  uVar11 = param_1[10];
  iVar7 = piVar1[0xf];
  iVar8 = param_1[8];
  if (((uVar11 & 0xfffffffd) == 1) || (iVar8 != 0)) {
    piVar1[0xf] = iVar7 + 1;
  }
  if ((uVar11 - 6 < 3) && (local_3c == (int *)0x0)) {
    piVar1[0x1d] = piVar1[0x1d] + 1;
    local_3c = param_1;
  }
  if (uVar10 != uVar11) goto LAB_0004d51a;
  if (uVar9 == 0) {
    bVar14 = iVar6 == 2;
  }
  else {
    bVar14 = iVar6 == 1;
  }
  if (!bVar14) goto LAB_0004d51a;
LAB_0004d694:
  if ((*param_1 == 0) || (1 < *(int *)(*param_1 + 0x28) - 9U)) {
LAB_0004d7a0:
    if (uVar11 != 10) goto LAB_0004d52a;
LAB_0004d700:
    param_1 = local_3c;
    goto LAB_0004d52c;
  }
  if (uVar11 == 7) {
    if (uVar9 == 0) goto LAB_0004d52a;
    uVar9 = 0;
    piVar1[0x16] = 0;
    goto LAB_0004d594;
  }
  if (uVar11 != 8) goto LAB_0004d7a0;
  if (uVar9 == 0) goto LAB_0004d594;
LAB_0004d52a:
  param_1 = (int *)*param_1;
LAB_0004d52c:
  uVar10 = uVar11;
  iVar6 = iVar8;
  goto LAB_0004d4cc;
LAB_0004d51a:
  if (local_38 == 0) {
    if (uVar11 - 3 < 2) goto LAB_0004d594;
LAB_0004d574:
    if (uVar11 == 6) {
      piVar13 = piVar12;
      if (piVar12 == (int *)0x0) {
        if (*(int *)(*param_1 + 0x28) == 0xb) {
          puVar2 = *(undefined **)(*(int *)(*param_1 + 0x1c) + 0x1c);
          if (puVar2 == (undefined *)0x0) {
            piVar1[0x16] = 0;
            uVar9 = 0;
            goto LAB_0004d594;
          }
        }
        else {
          puVar2 = &DAT_000a38b8;
        }
        piVar3 = (int *)FUN_00094da8(puVar2,3);
        piVar13 = piVar3;
      }
      if (*piVar13 == 0) {
        FUN_0008603c(piVar3);
        piVar3 = (int *)0x0;
        goto LAB_0004d594;
      }
      piVar12 = piVar13 + 1;
      uVar4 = FUN_000974ee("%s=%s",**(undefined4 **)(param_1[7] + 0x1c),*piVar13);
      FUN_0004fb08(uVar4,0);
    }
    else if (uVar11 != 0xb) {
      if (uVar11 == 10) goto LAB_0004d700;
      if (uVar11 == 0xc) {
        iVar5 = FUN_0004cc14(**(undefined4 **)(param_1[7] + 0x1c),1);
      }
      else {
        if (uVar11 != 0xe) {
          uVar10 = uVar9;
          if (uVar11 == 0xf) {
            if (local_38 != 0) goto LAB_0004d52a;
          }
          else if ((uVar11 == 0x10) && (iVar5 != 0)) {
            piVar1[0x16] = 0;
            uVar10 = 0;
          }
          if (param_1[1] == 0) {
            uVar9 = uVar10;
            if (*piVar1 == 0) goto LAB_0004d52a;
          }
          else {
            piVar1[0x13] = 0;
            uVar9 = FUN_0004cf40(param_1);
            if (uVar9 == 0xffffffff) goto LAB_0004d734;
            piVar1[0x16] = uVar9;
            FUN_0004fd64();
            iVar6 = piVar1[0x13];
            if (iVar6 != 0) {
              if (local_3c == (int *)0x0) {
                if (piVar1[0x1c] == 0) goto LAB_0004d6fc;
              }
              else {
                iVar7 = piVar1[0x1c] + -1;
                piVar1[0x1c] = iVar7;
                if (iVar7 == 0) {
                  piVar1[0x13] = 0;
LAB_0004d6fc:
                  if (iVar6 != 1) goto LAB_0004d700;
                }
              }
LAB_0004d6f2:
              FUN_0004ba3c(0);
LAB_0004d594:
              piVar1[0xb] = piVar1[0xb] + -1;
              if (local_3c != (int *)0x0) {
                piVar1[0x1d] = piVar1[0x1d] + -1;
              }
              FUN_0008603c(piVar3);
              FUN_0008603c(iVar5);
              piVar1[0x4e] = piVar1[0x4e] + -1;
              return uVar9;
            }
            uVar10 = uVar9;
            if (piVar1[0x14] == 1) goto LAB_0004d6f2;
            while (((uVar10 != 0 && (*(char *)((int)piVar1 + 0x42) != '\0')) && (piVar1[0xf] == 0)))
            {
              uVar15 = FUN_00050980(uVar10);
              coprocessor_loadlong(0,in_cr0,uVar11);
              uVar9 = (int)uVar15 - 0xb8;
              *(undefined4 *)((int)((ulonglong)uVar15 >> 0x20) + 0x40) = extraout_r3;
LAB_0004d734:
              if (param_1[8] == 3) {
                if (piVar1[0xb] == 1) {
                  uVar9 = FUN_0004b804(param_1);
                }
                piVar1[6] = *(int *)(param_1[1] * 0x24 + param_1[7] + -0x24);
                piVar1[0x18] = 0;
                uVar10 = 0;
              }
              else {
                if ((piVar1[0xb] == 1) && (*piVar1 != 0)) {
                  uVar9 = FUN_0004bc98(param_1);
                }
                else {
                  uVar9 = FUN_0004ba3c(param_1,0);
                }
                uVar10 = uVar9;
              }
              piVar1[0x16] = uVar10;
              FUN_0004fd64(uVar9);
            }
            piVar1[0xf] = iVar7;
            if ((uVar11 & 0xfffffffd) == 1) {
              local_38 = uVar10;
            }
          }
          FUN_0004ba3c(0);
          uVar9 = uVar10;
          goto LAB_0004d694;
        }
        if (iVar5 == 0) goto LAB_0004d594;
        local_34 = (int *)(*(int *)(param_1[7] + 0x1c) + -4);
        do {
          local_34 = local_34 + 1;
          if (*local_34 == 0) goto LAB_0004d52a;
          uVar4 = FUN_0004cc14(*local_34,1,0);
          iVar6 = FUN_00099c88(uVar4,iVar5,0);
          local_38 = (uint)(iVar6 != 0);
          FUN_0008603c(uVar4);
        } while (iVar6 != 0);
        FUN_0008603c(iVar5);
        iVar5 = 0;
      }
    }
  }
  else {
    if (uVar11 != 2) goto LAB_0004d574;
    piVar1[0x16] = 0;
    uVar9 = 0;
  }
  goto LAB_0004d52a;
}
