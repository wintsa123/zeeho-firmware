// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052344、FUN_000523d8、FUN_000955b4、FUN_0008b8ec、FUN_000912c4，使用字符串 "-a"，并访问全局量 DAT_000d91bc，按多分支选择处理路径。
// 名称：FUN_00053460
// 地址：0x53460
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_00053460(void)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  char *pcVar12;
  undefined4 *puVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  int *unaff_r10;
  int local_50;
  int *local_4c;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  puVar13 = &DAT_000d91bc;
  local_3c = 0;
  pcVar12 = *(char **)(DAT_000d91bc + 4);
  uVar4 = FUN_00052344();
  switch(uVar4) {
  case 2:
  case 3:
  case 0x16:
    piVar6 = local_2c;
    local_34 = 0;
    local_30 = 0;
    iVar9 = *(int *)(DAT_000d91bc + 4);
    piVar11 = &local_34;
    local_2c[0] = 0;
    bVar2 = false;
    bVar1 = false;
    pcVar12 = (char *)0x1;
    local_4c = &local_30;
    DAT_000d9b78 = 1;
    local_50 = 1;
    unaff_r10 = (int *)0x0;
    do {
      while( true ) {
        DAT_000d9b20 = local_50;
        iVar5 = FUN_00052344();
        piVar3 = DAT_000d9b70;
        if (9 < iVar5) break;
        if (iVar5 < 2) goto switchD_000537f2_caseD_4;
        switch(iVar5) {
        case 2:
          *piVar6 = (int)DAT_000d9b70;
          piVar6 = DAT_000d9b70 + 1;
          FUN_000523d8();
          unaff_r10 = piVar3;
          break;
        default:
          goto switchD_000537f2_caseD_4;
        case 6:
        case 7:
          if (!bVar1) goto switchD_000537f2_caseD_4;
          if (iVar5 == 6) {
            DAT_000d9b7c = "-a";
          }
          else {
            DAT_000d9b7c = "-o";
          }
        case 3:
          unaff_r10 = (int *)FUN_000955b4(0x10);
          *unaff_r10 = 0xf;
          pcVar12 = DAT_000d9b7c;
          unaff_r10[2] = (int)DAT_000d9b7c;
          iVar5 = FUN_0008b8ec(&DAT_000b0a28,pcVar12);
          if (iVar5 == 0) {
            bVar1 = true;
          }
          else {
            iVar5 = FUN_0008b8ec("]]",pcVar12);
            if (iVar5 == 0) {
              bVar1 = false;
            }
          }
          unaff_r10[3] = DAT_000d9ad0;
          if (((local_50 == 0) || (pcVar7 = (char *)FUN_000912c4(pcVar12), pcVar12 == pcVar7)) ||
             (*pcVar7 != '=')) {
            *piVar11 = (int)unaff_r10;
            local_50 = 0;
            piVar11 = unaff_r10 + 1;
          }
          else {
            *local_4c = (int)unaff_r10;
            local_4c = unaff_r10 + 1;
          }
          if (bVar2) {
            DAT_000d9b20 = 6;
            iVar5 = FUN_00052344();
            DAT_000d9b78 = 1;
            if (0x1c < iVar5) goto switchD_0005347c_caseD_4;
            if (0xd < iVar5) {
              switch(iVar5) {
              case 0xe:
              case 0x15:
              case 0x17:
              case 0x1a:
              case 0x1b:
              case 0x1c:
                goto switchD_000537f2_caseD_9;
              default:
                goto switchD_0005347c_caseD_4;
              }
            }
            if (iVar5 == 3) {
              iVar5 = FUN_0008b8ec(&DAT_000b0a28,DAT_000d9b7c);
              if (iVar5 != 0) goto switchD_0005347c_caseD_4;
switchD_000537f2_caseD_9:
              if ((((local_34 == 0) || (piVar11 != (int *)(local_34 + 4))) || (local_30 != 0)) ||
                 (local_2c[0] != 0)) {
switchD_000537f2_caseD_4:
                DAT_000d9b78 = 1;
                *piVar11 = 0;
                *local_4c = 0;
                *piVar6 = 0;
                piVar11 = (int *)FUN_000955b4(0x14);
                piVar11[1] = iVar9;
                piVar11[3] = local_34;
                piVar11[2] = local_30;
                piVar11[4] = local_2c[0];
                return piVar11;
              }
              if ((!bVar2) && (iVar9 = FUN_00052344(), iVar9 != 10)) goto LAB_000536f6;
              iVar9 = unaff_r10[2];
              pcVar12 = (char *)FUN_000912c4(iVar9);
              if ((*pcVar12 == '\0') &&
                 ((puVar13 = (undefined4 *)FUN_0004f754(iVar9), puVar13 == (undefined4 *)0x0 ||
                  (-1 < (int)((uint)*(byte *)*puVar13 << 0x1f))))) {
                *unaff_r10 = 0xe;
                DAT_000d9b20 = 7;
                unaff_r10[1] = *(int *)(DAT_000d91bc + 4);
                iVar9 = FUN_00053460();
                unaff_r10[3] = iVar9;
                return unaff_r10;
              }
              pcVar12 = "bad function name";
              goto LAB_0005359a;
            }
            if (iVar5 != 9) goto switchD_0005347c_caseD_4;
            bVar2 = false;
          }
          break;
        case 9:
          goto switchD_000537f2_caseD_9;
        }
      }
      if (iVar5 != 0x16) goto switchD_000537f2_caseD_4;
      bVar2 = true;
      iVar5 = FUN_00052344();
      DAT_000d9b78 = 1;
    } while (iVar5 == 3);
    break;
  default:
switchD_0005347c_caseD_4:
    iVar9 = -1;
    goto LAB_000534d6;
  case 9:
    iVar9 = 10;
    unaff_r10 = (int *)FUN_000955b4(0x10);
    *unaff_r10 = 4;
    unaff_r10[1] = (int)pcVar12;
    iVar5 = FUN_0005248c(0);
    unaff_r10[2] = iVar5;
    goto LAB_00053500;
  case 0xe:
    unaff_r10 = (int *)FUN_000955b4(0x10);
    *unaff_r10 = 0xc;
    unaff_r10[1] = (int)pcVar12;
    iVar9 = FUN_00052344();
    if (iVar9 == 3) {
      puVar13 = &DAT_000d9b7c;
      puVar8 = (undefined4 *)FUN_000955b4(0x10);
      unaff_r10[2] = (int)puVar8;
      *puVar8 = 0xf;
      puVar8[2] = DAT_000d9b7c;
      puVar8[3] = DAT_000d9ad0;
      DAT_000d9b20 = 7;
      iVar9 = FUN_00052344();
      if (iVar9 == 0x18) {
        piVar11 = unaff_r10 + 3;
        do {
          DAT_000d9b20 = 6;
          iVar9 = FUN_00052344();
          if (iVar9 == 0x13) {
LAB_00053740:
            *piVar11 = 0;
            goto LAB_00053746;
          }
          if (DAT_000d9b4c == 9) {
            FUN_00052344();
          }
          puVar8 = (undefined4 *)FUN_000955b4(0x10);
          *piVar11 = (int)puVar8;
          puVar15 = puVar8 + 2;
          *puVar8 = 0xd;
          while( true ) {
            puVar10 = (undefined4 *)FUN_000955b4(0x10);
            *puVar15 = puVar10;
            *puVar10 = 0xf;
            puVar10[2] = DAT_000d9b7c;
            puVar10[3] = DAT_000d9ad0;
            local_38 = puVar10;
            iVar9 = FUN_00052344();
            if (iVar9 != 8) break;
            puVar15 = puVar10 + 1;
            FUN_00052344();
          }
          if (DAT_000d9b4c != 10) goto LAB_000536f6;
          piVar11 = puVar8 + 1;
          uVar4 = FUN_0005248c(2);
          puVar8[3] = uVar4;
          DAT_000d9b20 = 6;
          iVar9 = FUN_00052344();
          if (iVar9 == 0x13) goto LAB_00053740;
        } while (iVar9 == 0xb);
        iVar9 = 0xb;
      }
      else {
        iVar9 = 0x18;
      }
      goto LAB_000534d6;
    }
    break;
  case 0x15:
    iVar9 = FUN_00052344();
    if (((iVar9 != 3) || (DAT_000d9b6c != 0)) ||
       (pcVar7 = (char *)FUN_000912c4(DAT_000d9b7c), *pcVar7 != '\0')) {
      pcVar12 = "bad for loop variable";
LAB_0005359a:
                    /* WARNING: Subroutine does not return */
      FUN_00057860(pcVar12);
    }
    unaff_r10 = (int *)FUN_000955b4(0x14);
    *unaff_r10 = 0xb;
    unaff_r10[1] = (int)pcVar12;
    unaff_r10[4] = (int)DAT_000d9b7c;
    DAT_000d9b20 = 7;
    iVar9 = FUN_00052344();
    if (iVar9 == 0x18) {
      ppuVar14 = &local_38;
      puVar13 = (undefined4 *)0xf;
      while (iVar9 = FUN_00052344(), iVar9 == 3) {
        puVar8 = (undefined4 *)FUN_000955b4(0x10);
        pcVar7 = DAT_000d9b7c;
        *puVar8 = 0xf;
        puVar8[2] = pcVar7;
        puVar8[3] = DAT_000d9ad0;
        *ppuVar14 = puVar8;
        ppuVar14 = (undefined4 **)(puVar8 + 1);
      }
      *ppuVar14 = (undefined4 *)0x0;
      unaff_r10[2] = (int)local_38;
      if ((DAT_000d9b4c != 1) && (DAT_000d9b4c != 4)) goto switchD_0005347c_caseD_4;
    }
    else {
      puVar8 = (undefined4 *)FUN_000955b4(0x10);
      *puVar8 = 0xf;
      puVar8[2] = &DAT_000b0b7a;
      unaff_r10[2] = (int)puVar8;
      if (DAT_000d9b4c != 4) {
        DAT_000d9b78 = 1;
      }
    }
    DAT_000d9b20 = 7;
    iVar9 = FUN_00052344();
    if (iVar9 == 0xf) {
      iVar9 = FUN_0005248c(0);
      unaff_r10[3] = iVar9;
LAB_00053578:
      iVar9 = 0x10;
      goto LAB_00053500;
    }
    goto LAB_0005356a;
  case 0x17:
    puVar13 = (undefined4 *)0x8;
    unaff_r10 = (int *)FUN_000955b4(0x10);
    *unaff_r10 = 8;
    iVar9 = FUN_0005248c(0);
    unaff_r10[1] = iVar9;
    iVar9 = FUN_00052344();
    if (iVar9 == 0x19) goto LAB_000534da;
    goto LAB_000534d4;
  case 0x1a:
  case 0x1b:
    unaff_r10 = (int *)FUN_000955b4(0xc);
    if (DAT_000d9b4c == 0x1b) {
      iVar9 = 9;
    }
    else {
      iVar9 = 10;
    }
    *unaff_r10 = iVar9;
    iVar9 = FUN_0005248c(0);
    unaff_r10[1] = iVar9;
    iVar9 = FUN_00052344();
    if (iVar9 == 0xf) {
      iVar9 = FUN_0005248c(0);
      unaff_r10[2] = iVar9;
      goto LAB_00053578;
    }
LAB_0005356a:
    iVar9 = 0xf;
    goto LAB_000534d6;
  case 0x1c:
    iVar9 = 0x1d;
    unaff_r10 = (int *)FUN_0005248c(0);
    goto LAB_00053500;
  }
  iVar9 = 3;
LAB_000534d6:
  do {
    FUN_0004efb0(iVar9);
LAB_000534da:
    iVar9 = FUN_0005248c(0);
    unaff_r10[2] = iVar9;
    piVar11 = unaff_r10;
    while (iVar9 = FUN_00052344(), iVar9 == 0x11) {
      piVar6 = (int *)FUN_000955b4(0x10);
      piVar11[3] = (int)piVar6;
      *piVar6 = (int)puVar13;
      iVar9 = FUN_0005248c(0);
      piVar6[1] = iVar9;
      iVar9 = FUN_00052344();
      if (iVar9 != 0x19) goto LAB_000534d4;
      iVar9 = FUN_0005248c(0);
      piVar6[2] = iVar9;
      piVar11 = piVar6;
    }
    if (DAT_000d9b4c == 0x12) {
      iVar9 = FUN_0005248c(0);
      piVar11[3] = iVar9;
    }
    else {
      piVar11[3] = 0;
      DAT_000d9b78 = 1;
    }
    iVar9 = 0x14;
LAB_00053500:
    iVar5 = FUN_00052344();
  } while (iVar5 != iVar9);
LAB_00053746:
  piVar11 = &local_3c;
  DAT_000d9b20 = 3;
  while (iVar9 = FUN_00052344(), iVar9 == 2) {
    *piVar11 = (int)DAT_000d9b70;
    piVar11 = DAT_000d9b70 + 1;
    FUN_000523d8();
  }
  DAT_000d9b78 = 1;
  *piVar11 = 0;
  iVar9 = local_3c;
  if (local_3c != 0) {
    if (*unaff_r10 != 4) {
      piVar11 = (int *)FUN_000955b4(0x10);
      piVar11[2] = (int)unaff_r10;
      *piVar11 = 2;
      piVar11[1] = (int)pcVar12;
      unaff_r10 = piVar11;
    }
    unaff_r10[3] = iVar9;
  }
  return unaff_r10;
LAB_000536f6:
  iVar9 = 10;
  goto LAB_000534d6;
LAB_000534d4:
  iVar9 = 0x19;
  goto LAB_000534d6;
}
