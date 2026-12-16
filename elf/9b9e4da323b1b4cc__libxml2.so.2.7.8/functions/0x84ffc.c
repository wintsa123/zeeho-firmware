// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00075b20、FUN_000766b0、FUN_00084f18、FUN_00079534、FUN_00077f8c，使用字符串 "base"，并访问全局量 LAB_00085124，根据条件分支处理。
// 名称：FUN_00084ffc
// 地址：0x84ffc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_00084ffc(int param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6,int param_7
            ,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  int local_5c;
  char *local_50;
  char *local_4c;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  if (param_5 != (int *)0x0) {
    pcVar4 = "base";
    if (param_2 != 0) {
      pcVar4 = "redefined";
    }
    local_50 = "Neither a matching attribute use, nor a matching wildcard exists in the %s %s";
    local_4c =
    "The effective value constraint of the attribute use is inconsistent with its correspondent in the %s %s"
    ;
    for (local_5c = 0; local_5c < param_5[1]; local_5c = local_5c + 1) {
      iVar12 = *(int *)(*param_5 + local_5c * 4);
      if (param_6 != (int *)0x0) {
        for (iVar6 = 0; iVar6 < param_6[1]; iVar6 = iVar6 + 1) {
          iVar8 = *(int *)(*param_6 + iVar6 * 4);
          iVar3 = *(int *)(iVar12 + 0xc);
          iVar10 = *(int *)(iVar8 + 0xc);
          if ((*(int *)(iVar3 + 8) == *(int *)(iVar10 + 8)) &&
             (*(int *)(iVar3 + 0x38) == *(int *)(iVar10 + 0x38))) {
            if ((*(int *)(iVar12 + 0x18) == 2) && (*(int *)(iVar8 + 0x18) == 1)) {
              local_2c[0] = 0;
              uVar1 = FUN_00075b20(param_3);
              uVar5 = FUN_000766b0(local_2c,param_4);
              uVar7 = 0x6fc;
              pcVar13 =
              "The \'optional\' attribute use is inconsistent with the corresponding \'required\' attribute use of the %s %s"
              ;
              goto LAB_00085124;
            }
            iVar6 = FUN_00084f18(param_1,*(undefined4 *)(iVar3 + 0x30),
                                 *(undefined4 *)(iVar10 + 0x30),0);
            if (iVar6 != 0) {
              local_34 = 0;
              local_30 = 0;
              local_2c[0] = 0;
              uVar1 = FUN_00075b20(param_3);
              uVar5 = FUN_000766b0(&local_34,*(undefined4 *)(*(int *)(iVar12 + 0xc) + 0x30));
              uVar7 = FUN_000766b0(&local_30,*(undefined4 *)(*(int *)(iVar8 + 0xc) + 0x30));
              uVar2 = FUN_000766b0(local_2c,param_4);
              FUN_00079534(param_1,0x6fd,uVar1,param_3,iVar12,
                           "The attribute declaration\'s %s is not validly derived from the corresponding %s of the attribute declaration in the %s %s"
                           ,uVar5,uVar7,pcVar4,uVar2);
              if (local_34 != 0) {
                (*xmlFree)();
                local_34 = 0;
              }
              if (local_30 != 0) {
                (*xmlFree)();
                local_30 = 0;
              }
              goto LAB_000851b6;
            }
            FUN_00077f8c(iVar8,&local_38,&local_3c);
            if (((local_3c == 0) || (local_38 != 1)) ||
               ((local_30 = iVar6, FUN_00077f8c(iVar8,extraout_r1,&local_30), local_38 != 0 &&
                (local_30 == local_3c)))) goto LAB_000851bc;
            local_2c[0] = 0;
            uVar1 = FUN_00075b20(param_3);
            uVar5 = FUN_000766b0(local_2c,param_4);
            uVar7 = 0xc05;
            pcVar13 = local_4c;
            goto LAB_00085124;
          }
        }
      }
      if ((param_8 == 0) ||
         (iVar6 = FUN_00077afc(param_8,*(undefined4 *)(*(int *)(iVar12 + 0xc) + 0x38)), iVar6 != 0))
      {
        local_2c[0] = 0;
        uVar1 = FUN_00075b20(param_3);
        uVar5 = FUN_000766b0(local_2c,param_4);
        uVar7 = 0x6fe;
        pcVar13 = local_50;
LAB_00085124:
        FUN_00079534(param_1,uVar7,uVar1,param_3,iVar12,pcVar13,pcVar4,uVar5,0,0);
LAB_000851b6:
        if (local_2c[0] != 0) {
          (*xmlFree)();
        }
      }
LAB_000851bc:
    }
  }
  if (param_6 != (int *)0x0) {
    iVar12 = 0;
    pcVar4 = "base";
    if (param_2 != 0) {
      pcVar4 = "redefined";
    }
    for (; iVar12 < param_6[1]; iVar12 = iVar12 + 1) {
      iVar6 = *(int *)(*param_6 + iVar12 * 4);
      if (*(int *)(iVar6 + 0x18) == 1) {
        if (param_5 != (int *)0x0) {
          for (iVar10 = 0; iVar10 < param_5[1]; iVar10 = iVar10 + 1) {
            iVar3 = *(int *)(*(int *)(*param_5 + iVar10 * 4) + 0xc);
            iVar8 = *(int *)(iVar6 + 0xc);
            if ((*(int *)(iVar3 + 8) == *(int *)(iVar8 + 8)) &&
               (*(int *)(iVar3 + 0x38) == *(int *)(iVar8 + 0x38))) goto LAB_000852dc;
          }
        }
        local_30 = 0;
        local_2c[0] = 0;
        uVar1 = FUN_000766b0(&local_30);
        uVar5 = FUN_000766b0(local_2c,param_4);
        FUN_0007bd4c(param_1,0x6ff,0,param_3,
                     "A matching attribute use for the \'required\' %s of the %s %s is missing",
                     uVar1,pcVar4,uVar5,0);
        if (local_30 != 0) {
          (*xmlFree)();
          local_30 = 0;
        }
        if (local_2c[0] != 0) {
          (*xmlFree)();
        }
      }
LAB_000852dc:
    }
  }
  if (param_7 == 0) {
LAB_00085028:
    uVar1 = 0;
  }
  else {
    if (param_8 == 0) {
      local_2c[0] = param_8;
      pcVar4 = (char *)FUN_00075afc(param_3);
      if (param_2 == 0) {
        pcVar13 = "base";
      }
      else {
        pcVar13 = "redefined";
      }
      uVar1 = FUN_00075afc(param_4);
      uVar5 = FUN_00076430(local_2c,param_4);
      uVar7 = 0x705;
      pcVar14 = "The %s has an attribute wildcard, but the %s %s \'%s\' does not have one";
    }
    else {
      if ((*(int *)(param_8 + 0x1c) == 0) &&
         ((*(int *)(param_7 + 0x24) == 0 || (*(int *)(param_8 + 0x24) == 0)))) {
        piVar11 = *(int **)(param_7 + 0x20);
        if (piVar11 == (int *)0x0) {
LAB_0008541e:
          local_2c[0] = 0;
          if (param_2 == 0) {
            pcVar4 = "base";
          }
          else {
            pcVar4 = "redefined";
          }
          pcVar13 = (char *)FUN_00075afc(param_4);
          uVar1 = FUN_00076430(local_2c,param_4);
          uVar7 = 0x706;
          pcVar14 =
          "The attribute wildcard is not a valid subset of the wildcard in the %s %s \'%s\'";
          uVar5 = 0;
          goto LAB_0008534c;
        }
        if (*(int **)(param_8 + 0x20) == (int *)0x0) {
          if (*(int *)(param_8 + 0x24) == 0) goto LAB_0008541e;
          do {
            if (piVar11[1] == *(int *)(*(int *)(param_8 + 0x24) + 4)) goto LAB_0008541e;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            piVar9 = *(int **)(param_8 + 0x20);
            while (piVar11[1] != piVar9[1]) {
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) goto LAB_0008541e;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
      if ((*param_4 == 1) && (param_4[0x16] == 0x2d)) goto LAB_00085028;
      if (*(int *)(param_8 + 0x18) <= *(int *)(param_7 + 0x18)) {
        return 0;
      }
      local_2c[0] = 0;
      if (param_2 == 0) {
        pcVar4 = "base";
      }
      else {
        pcVar4 = "redefined";
      }
      pcVar13 = (char *)FUN_00075afc(param_4);
      uVar1 = FUN_00076430(local_2c,param_4);
      uVar7 = 0x707;
      pcVar14 =
      "The {process contents} of the attribute wildcard is weaker than the one in the %s %s \'%s\'";
      uVar5 = 0;
      param_3 = param_4;
    }
LAB_0008534c:
    FUN_0007bd4c(param_1,uVar7,0,param_3,pcVar14,pcVar4,pcVar13,uVar1,uVar5);
    if (local_2c[0] != 0) {
      (*xmlFree)();
    }
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar1;
}
