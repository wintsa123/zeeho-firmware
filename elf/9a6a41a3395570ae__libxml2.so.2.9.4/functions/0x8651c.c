// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000833c8、FUN_000831d8、FUN_00083234、FUN_000835dc、FUN_0008435c，使用字符串 "genrate transition: atom == NULL"，并访问全局量 LAB_00086780，按多分支选择处理路径。
// 名称：FUN_0008651c
// 地址：0x8651c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008651c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;

  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    FUN_000833c8(param_1,"genrate transition: atom == NULL");
    return 0xffffffff;
  }
  if (*(int *)(param_4 + 4) != 4) {
    if (((*(int *)(param_4 + 0xc) == 0) && (*(int *)(param_4 + 0x10) == 0)) &&
       (*(int *)(param_4 + 8) == 8)) {
      if (param_3 == 0) {
        param_3 = FUN_000831d8();
        if (param_3 == 0) {
          return 0xffffffff;
        }
        FUN_00083234(param_1,param_3);
      }
      FUN_000835dc(param_1,param_2,param_3);
      *(int *)(param_1 + 0x18) = param_3;
      FUN_0008435c(param_4);
      return 0;
    }
    if (param_3 == 0) {
      param_3 = FUN_000831d8(param_1);
      if (param_3 == 0) {
        return 0xffffffff;
      }
      FUN_00083234(param_1,param_3);
    }
    iVar2 = param_3;
    if (*(int *)(param_4 + 8) - 4U < 2) {
      iVar2 = FUN_000831d8(param_1);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      FUN_00083234(param_1,iVar2);
      FUN_000835dc(param_1,iVar2,param_3);
    }
    iVar1 = FUN_00083760(param_1,param_4);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    if (((*(int *)(param_4 + 8) == 8) && (*(int *)(param_4 + 0xc) == 0)) &&
       (0 < *(int *)(param_4 + 0x10))) {
      *(undefined4 *)(param_4 + 0xc) = 1;
      if (*(int *)(param_4 + 0x10) == 1) {
        *(undefined4 *)(param_4 + 8) = 3;
      }
      FUN_0008341c(param_1,param_2,param_4,iVar2,0xffffffff,0xffffffff);
      uVar6 = *(undefined4 *)(param_4 + 8);
      *(int *)(param_1 + 0x18) = param_3;
      switch(uVar6) {
      case 3:
        goto switchD_0008662e_caseD_3;
      case 4:
switchD_0008662e_caseD_4:
        *(undefined4 *)(param_4 + 8) = 2;
        FUN_000835dc(param_1,param_2,iVar2);
        FUN_0008341c(param_1,iVar2,param_4,iVar2,0xffffffff,0xffffffff);
        return 0;
      case 5:
switchD_0008662e_caseD_5:
        *(undefined4 *)(param_4 + 8) = 2;
        FUN_0008341c(param_1,iVar2,param_4,iVar2,0xffffffff,0xffffffff);
        return 0;
      default:
        return 0;
      case 8:
        FUN_000835dc(param_1,param_2,iVar2);
        return 0;
      }
    }
    FUN_0008341c(param_1,param_2,param_4,iVar2,0xffffffff,0xffffffff);
    iVar1 = *(int *)(param_4 + 8);
    *(int *)(param_1 + 0x18) = param_3;
    if (iVar1 == 4) goto switchD_0008662e_caseD_4;
    if (iVar1 == 5) goto switchD_0008662e_caseD_5;
    if (iVar1 != 3) {
      return 0;
    }
switchD_0008662e_caseD_3:
    *(undefined4 *)(param_4 + 8) = 2;
    FUN_000835dc(param_1,param_2,iVar2);
    return 0;
  }
  iVar2 = FUN_00083760(param_1,param_4);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    switch(*(undefined4 *)(param_4 + 8)) {
    case 3:
      *(undefined4 *)(param_4 + 8) = 2;
      FUN_000835dc(param_1,*(undefined4 *)(param_4 + 0x24));
      FUN_000835dc(param_1,*(undefined4 *)(param_4 + 0x2c),*(undefined4 *)(param_1 + 0x18));
      return 0;
    case 4:
      goto switchD_00086792_caseD_4;
    case 5:
      goto switchD_00086792_caseD_5;
    default:
      goto switchD_0008662e_caseD_6;
    case 8:
      goto switchD_00086718_caseD_8;
    }
  }
  if (*(int *)(param_4 + 0x2c) == param_3) {
LAB_00086780:
    switch(*(undefined4 *)(param_4 + 8)) {
    case 3:
      *(undefined4 *)(param_4 + 8) = 2;
      FUN_000835dc(param_1,*(undefined4 *)(param_4 + 0x24),param_3);
      return 0;
    case 4:
switchD_00086792_caseD_4:
      *(undefined4 *)(param_4 + 8) = 2;
      FUN_000835dc(param_1,*(undefined4 *)(param_4 + 0x24),*(undefined4 *)(param_4 + 0x2c));
      FUN_000835dc(param_1,*(undefined4 *)(param_4 + 0x2c),*(undefined4 *)(param_4 + 0x24));
      return 0;
    case 5:
switchD_00086792_caseD_5:
      *(undefined4 *)(param_4 + 8) = 2;
      FUN_000835dc(param_1,*(undefined4 *)(param_4 + 0x2c),*(undefined4 *)(param_4 + 0x24));
      return 0;
    default:
switchD_0008662e_caseD_6:
      return 0;
    case 8:
      goto switchD_00086792_caseD_8;
    }
  }
  if (*(int *)(param_4 + 8) != 8) {
    FUN_000835dc(param_1,*(int *)(param_4 + 0x2c),param_3);
    goto LAB_00086780;
  }
LAB_00086668:
  if ((*(int *)(param_4 + 0xc) != 0) || (*(int *)(param_4 + 0x28) != 0)) {
    iVar2 = FUN_0008332c(param_1);
    iVar12 = *(int *)(param_1 + 0x40);
    iVar1 = *(int *)(param_4 + 0x10);
    *(int *)(iVar12 + iVar2 * 8) = *(int *)(param_4 + 0xc) + -1;
    uVar6 = *(undefined4 *)(param_4 + 0x24);
    *(int *)(iVar12 + iVar2 * 8 + 4) = iVar1 + -1;
    FUN_00083614(param_1,*(undefined4 *)(param_4 + 0x2c),uVar6,iVar2);
    FUN_00083650(param_1,*(undefined4 *)(param_4 + 0x2c),param_3,iVar2);
    if (*(int *)(param_4 + 0xc) == 0) {
      FUN_000835dc(param_1,*(undefined4 *)(param_4 + 0x28),param_3);
    }
LAB_000866b8:
    *(undefined4 *)(param_4 + 0xc) = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    *(undefined4 *)(param_4 + 8) = 2;
    *(int *)(param_1 + 0x18) = param_3;
    return 0;
  }
  puVar3 = (undefined4 *)(*xmlMalloc)(0x40);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00083190(param_1,"copying atom");
  }
  else {
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar3 = 0;
    puVar3[1] = uVar6;
    puVar3[2] = uVar5;
    puVar3[3] = uVar7;
    puVar3[4] = 0;
    puVar3[5] = uVar6;
    puVar3[6] = uVar5;
    puVar3[7] = uVar7;
    puVar3[8] = 0;
    puVar3[9] = uVar6;
    puVar3[10] = uVar5;
    puVar3[0xb] = uVar7;
    puVar3[0xc] = 0;
    puVar3[0xd] = uVar6;
    puVar3[0xe] = uVar5;
    puVar3[0xf] = uVar7;
    uVar6 = *(undefined4 *)(param_4 + 8);
    uVar5 = *(undefined4 *)(param_4 + 0xc);
    puVar3[1] = *(undefined4 *)(param_4 + 4);
    uVar7 = *(undefined4 *)(param_4 + 0x10);
    puVar3[2] = uVar6;
    puVar3[3] = uVar5;
    iVar2 = *(int *)(param_4 + 0x34);
    puVar3[4] = uVar7;
    if (0 < iVar2) {
      iVar2 = (*xmlMalloc)(iVar2 << 2);
      puVar3[0xe] = iVar2;
      if (iVar2 == 0) {
        FUN_00083190(param_1,"copying atom");
LAB_000869b6:
        FUN_0008435c(puVar3);
        return 0xffffffff;
      }
      if (0 < *(int *)(param_4 + 0x34)) {
        iVar1 = 0;
        do {
          iVar12 = iVar1 * 4;
          piVar11 = (int *)(iVar2 + iVar12);
          puVar9 = *(undefined4 **)(*(int *)(param_4 + 0x38) + iVar1 * 4);
          if (puVar9 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x0;
            piVar10 = piVar11;
          }
          else {
            uVar6 = *puVar9;
            uVar5 = puVar9[1];
            uVar7 = puVar9[2];
            uVar8 = puVar9[3];
            puVar4 = (undefined4 *)(*xmlMalloc)(0x14);
            if (puVar4 == (undefined4 *)0x0) {
              FUN_00083190(param_1,"allocating range");
              iVar2 = puVar3[0xe];
              piVar10 = (int *)(iVar12 + iVar2);
            }
            else {
              iVar2 = puVar9[4];
              *puVar4 = uVar6;
              puVar4[1] = uVar5;
              puVar4[2] = uVar7;
              puVar4[3] = uVar8;
              if (iVar2 != 0) {
                iVar2 = xmlStrdup();
                puVar4[4] = iVar2;
                if (iVar2 == 0) {
                  FUN_00083190(param_1,"allocating range");
                  if (puVar4[4] != 0) {
                    (*xmlFree)();
                  }
                  (*xmlFree)(puVar4);
                  iVar2 = puVar3[0xe];
                  puVar4 = (undefined4 *)0x0;
                  piVar10 = (int *)(iVar12 + iVar2);
                  goto LAB_0008691a;
                }
              }
              iVar2 = puVar3[0xe];
              piVar10 = (int *)(iVar12 + iVar2);
            }
          }
LAB_0008691a:
          *piVar11 = (int)puVar4;
          if (*piVar10 == 0) goto LAB_000869b6;
          iVar1 = iVar1 + 1;
          puVar3[0xd] = iVar1;
        } while (iVar1 < *(int *)(param_4 + 0x34));
      }
    }
    puVar3[2] = 2;
    uVar6 = *(undefined4 *)(param_4 + 0x24);
    puVar3[3] = 0;
    puVar3[4] = 0;
    iVar2 = FUN_0008651c(param_1,uVar6,0,puVar3);
    if (-1 < iVar2) {
      uVar6 = *(undefined4 *)(param_1 + 0x18);
      iVar2 = FUN_0008332c(param_1);
      iVar1 = *(int *)(param_1 + 0x40);
      iVar12 = *(int *)(param_4 + 0x10);
      *(int *)(iVar1 + iVar2 * 8) = *(int *)(param_4 + 0xc) + -1;
      *(int *)(iVar1 + iVar2 * 8 + 4) = iVar12 + -1;
      FUN_00083614(param_1,uVar6,*(undefined4 *)(param_4 + 0x2c),iVar2);
      FUN_00083650(param_1,uVar6,param_3,iVar2);
      FUN_000835dc(param_1,*(undefined4 *)(param_4 + 0x24),param_3);
      goto LAB_000866b8;
    }
  }
  return 0xffffffff;
switchD_00086792_caseD_8:
  if (param_3 == 0) {
switchD_00086718_caseD_8:
    param_3 = FUN_000831d8(param_1);
    FUN_00083234(param_1,param_3);
  }
  goto LAB_00086668;
}
