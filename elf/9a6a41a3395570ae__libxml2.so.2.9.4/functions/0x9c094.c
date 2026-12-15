// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008a0a0、FUN_0008aa18、FUN_0009138c、FUN_0009bfc0、FUN_0008cb0c，使用字符串 "Neither a matching attribute use, nor a match…"，并访问全局量 LAB_0009c22c，根据条件分支处理。
// 名称：FUN_0009c094
// 地址：0x9c094
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
FUN_0009c094(int param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6,int param_7
            ,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 extraout_r1;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  char *pcVar15;
  char *local_54;
  char *local_48;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  if ((param_5 != (int *)0x0) && (0 < param_5[1])) {
    iVar12 = 0;
    local_54 = "Neither a matching attribute use, nor a matching wildcard exists in the %s %s";
    pcVar7 = "base";
    local_48 =
    "The effective value constraint of the attribute use is inconsistent with its correspondent in the %s %s"
    ;
    if (param_2 != 0) {
      pcVar7 = "redefined";
    }
    do {
      iVar13 = *(int *)(*param_5 + iVar12 * 4);
      if ((param_6 != (int *)0x0) && (0 < param_6[1])) {
        iVar6 = *(int *)(iVar13 + 0xc);
        iVar9 = 0;
        piVar14 = (int *)(*param_6 + -4);
        do {
          piVar14 = piVar14 + 1;
          iVar11 = *piVar14;
          iVar9 = iVar9 + 1;
          iVar8 = *(int *)(iVar11 + 0xc);
          if ((*(int *)(iVar6 + 8) == *(int *)(iVar8 + 8)) &&
             (*(int *)(iVar6 + 0x38) == *(int *)(iVar8 + 0x38))) {
            if ((*(int *)(iVar13 + 0x18) == 2) && (*(int *)(iVar11 + 0x18) == 1)) {
              local_2c[0] = 0;
              uVar1 = FUN_0008a0a0(param_3);
              uVar2 = FUN_0008aa18(local_2c,param_4);
              FUN_0009138c(param_1,0x6fc,uVar1,param_3,iVar13,
                           "The \'optional\' attribute use is inconsistent with the corresponding \'required\' attribute use of the %s %s"
                           ,pcVar7,uVar2,0,0);
              iVar13 = local_30;
              goto joined_r0x0009c4bc;
            }
            iVar6 = FUN_0009bfc0(param_1,*(undefined4 *)(iVar6 + 0x30),*(undefined4 *)(iVar8 + 0x30)
                                 ,0);
            if (iVar6 != 0) {
              local_34 = 0;
              local_30 = 0;
              local_2c[0] = 0;
              uVar1 = FUN_0008a0a0(param_3);
              uVar2 = FUN_0008aa18(&local_34,*(undefined4 *)(*(int *)(iVar13 + 0xc) + 0x30));
              uVar3 = FUN_0008aa18(&local_30,*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x30));
              uVar4 = FUN_0008aa18(local_2c,param_4);
              FUN_0009138c(param_1,0x6fd,uVar1,param_3,iVar13,
                           "The attribute declaration\'s %s is not validly derived from the corresponding %s of the attribute declaration in the %s %s"
                           ,uVar2,uVar3,pcVar7,uVar4);
              if (local_34 != 0) {
                (*xmlFree)();
                local_34 = 0;
              }
              iVar13 = 0;
              if (local_30 != 0) {
                (*xmlFree)();
                local_30 = 0;
                iVar13 = local_30;
              }
              goto joined_r0x0009c4bc;
            }
            FUN_0008cb0c(iVar11,&local_38,&local_3c);
            if (((local_3c == 0) || (local_38 != 1)) ||
               ((local_30 = iVar6, FUN_0008cb0c(iVar11,extraout_r1,&local_30), local_38 != 0 &&
                (local_30 == local_3c)))) goto LAB_0009c22c;
            local_2c[0] = 0;
            uVar1 = FUN_0008a0a0(param_3);
            uVar2 = FUN_0008aa18(local_2c,param_4);
            uVar3 = 0xc05;
            pcVar5 = local_48;
            goto LAB_0009c216;
          }
        } while (iVar9 != param_6[1]);
      }
      if ((param_8 == 0) ||
         (iVar6 = FUN_0008c92c(param_8,*(undefined4 *)(*(int *)(iVar13 + 0xc) + 0x38)), iVar6 != 0))
      {
        local_2c[0] = 0;
        uVar1 = FUN_0008a0a0(param_3);
        uVar2 = FUN_0008aa18(local_2c,param_4);
        uVar3 = 0x6fe;
        pcVar5 = local_54;
LAB_0009c216:
        FUN_0009138c(param_1,uVar3,uVar1,param_3,iVar13,pcVar5,pcVar7,uVar2,0,0);
        iVar13 = local_30;
joined_r0x0009c4bc:
        local_30 = iVar13;
        if (local_2c[0] != 0) {
          (*xmlFree)();
        }
      }
LAB_0009c22c:
      iVar12 = iVar12 + 1;
    } while (iVar12 < param_5[1]);
  }
  if ((param_6 != (int *)0x0) && (iVar12 = param_6[1], 0 < iVar12)) {
    iVar13 = 0;
    pcVar7 = "base";
    if (param_2 != 0) {
      pcVar7 = "redefined";
    }
    do {
      while (iVar6 = *(int *)(*param_6 + iVar13 * 4), *(int *)(iVar6 + 0x18) != 1) {
LAB_0009c2b2:
        iVar13 = iVar13 + 1;
        if (iVar12 <= iVar13) goto LAB_0009c2b8;
      }
      if ((param_5 != (int *)0x0) && (0 < param_5[1])) {
        iVar9 = 0;
        piVar14 = (int *)(*param_5 + -4);
        do {
          piVar14 = piVar14 + 1;
          iVar9 = iVar9 + 1;
          if ((*(int *)(*(int *)(*piVar14 + 0xc) + 8) == *(int *)(*(int *)(iVar6 + 0xc) + 8)) &&
             (*(int *)(*(int *)(*piVar14 + 0xc) + 0x38) == *(int *)(*(int *)(iVar6 + 0xc) + 0x38)))
          goto LAB_0009c2b2;
        } while (iVar9 != param_5[1]);
      }
      local_30 = 0;
      local_2c[0] = 0;
      uVar1 = FUN_0008aa18(&local_30,iVar6);
      uVar2 = FUN_0008aa18(local_2c,param_4);
      FUN_00091450(param_1,0x6ff,0,param_3,
                   "A matching attribute use for the \'required\' %s of the %s %s is missing",uVar1,
                   pcVar7,uVar2,0);
      if (local_30 != 0) {
        (*xmlFree)();
        local_30 = 0;
      }
      if (local_2c[0] != 0) {
        (*xmlFree)();
      }
      iVar12 = param_6[1];
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar12);
  }
LAB_0009c2b8:
  if (param_7 == 0) {
    return 0;
  }
  if (param_8 == 0) {
    local_2c[0] = param_8;
    if (*param_3 == 1) {
      if (param_3[0x16] == 0x2d) {
        pcVar7 = "complex type definition";
      }
      else {
        pcVar7 = "simple type definition";
      }
    }
    else {
      pcVar7 = (char *)FUN_00089f94();
    }
    if (param_2 == 0) {
      pcVar5 = "base";
    }
    else {
      pcVar5 = "redefined";
    }
    if (*param_4 == 1) {
      if (param_4[0x16] == 0x2d) {
        pcVar15 = "complex type definition";
      }
      else {
        pcVar15 = "simple type definition";
      }
    }
    else {
      pcVar15 = (char *)FUN_00089f94();
    }
    uVar1 = FUN_0008a954(local_2c,param_4);
    FUN_00091450(param_1,0x705,0,param_3,
                 "The %s has an attribute wildcard, but the %s %s \'%s\' does not have one",pcVar7,
                 pcVar5,pcVar15,uVar1);
    goto joined_r0x0009c518;
  }
  if ((*(int *)(param_8 + 0x1c) == 0) &&
     (((*(int *)(param_7 + 0x24) == 0 || (*(int *)(param_8 + 0x24) == 0)) ||
      (*(int *)(*(int *)(param_7 + 0x24) + 4) != *(int *)(*(int *)(param_8 + 0x24) + 4))))) {
    piVar14 = *(int **)(param_7 + 0x20);
    if (piVar14 != (int *)0x0) {
      if (*(int **)(param_8 + 0x20) == (int *)0x0) {
        if (*(int *)(param_8 + 0x24) == 0) goto LAB_0009c3e2;
        do {
          if (piVar14[1] == *(int *)(*(int *)(param_8 + 0x24) + 4)) goto LAB_0009c3e2;
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
      else {
        do {
          piVar10 = *(int **)(param_8 + 0x20);
          while (piVar14[1] != piVar10[1]) {
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0009c3e2;
          }
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
      goto LAB_0009c2cc;
    }
LAB_0009c3e2:
    local_2c[0] = 0;
    if (param_2 == 0) {
      pcVar7 = "base";
    }
    else {
      pcVar7 = "redefined";
    }
    if (*param_4 == 1) {
      if (param_4[0x16] == 0x2d) {
        pcVar5 = "complex type definition";
      }
      else {
        pcVar5 = "simple type definition";
      }
    }
    else {
      pcVar5 = (char *)FUN_00089f94();
    }
    uVar1 = FUN_0008a954(local_2c,param_4);
    uVar2 = 0x706;
    pcVar15 = "The attribute wildcard is not a valid subset of the wildcard in the %s %s \'%s\'";
  }
  else {
LAB_0009c2cc:
    if (((*param_4 == 1) && (param_4[0x16] == 0x2d)) ||
       (*(int *)(param_8 + 0x18) <= *(int *)(param_7 + 0x18))) {
      return 0;
    }
    local_2c[0] = 0;
    if (param_2 == 0) {
      pcVar7 = "base";
    }
    else {
      pcVar7 = "redefined";
    }
    if (*param_4 == 1) {
      if (param_4[0x16] == 0x2d) {
        pcVar5 = "complex type definition";
      }
      else {
        pcVar5 = "simple type definition";
      }
    }
    else {
      pcVar5 = (char *)FUN_00089f94();
    }
    uVar1 = FUN_0008a954(local_2c,param_4);
    uVar2 = 0x707;
    pcVar15 =
    "The {process contents} of the attribute wildcard is weaker than the one in the %s %s \'%s\'";
    param_3 = param_4;
  }
  FUN_00091450(param_1,uVar2,0,param_3,pcVar15,pcVar7,pcVar5,uVar1,0);
joined_r0x0009c518:
  if (local_2c[0] != 0) {
    (*xmlFree)();
  }
  return *(undefined4 *)(param_1 + 0x10);
}
