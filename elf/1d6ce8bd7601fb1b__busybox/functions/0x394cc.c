// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_0008bab0、FUN_0001db38、FUN_0008b8ec、FUN_0009f054，使用字符串 "can\'t remove old file %s"，并访问全局量 LAB_00039508，根据条件分支处理。
// 名称：FUN_000394cc
// 地址：0x394cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000394cc(uint *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  int local_80 [3];
  undefined4 local_74;
  int local_30;

  piVar10 = (int *)param_1[6];
  if (((piVar10[8] & 0xf000U) == 0x8000) && (piVar10[5] == 0 && piVar10[4] == 0)) {
    iVar11 = piVar10[1];
  }
  else {
    iVar11 = 0;
  }
  iVar9 = *piVar10;
  for (uVar12 = param_1[0xe]; uVar12 != 0; uVar12 = uVar12 - 1) {
    iVar9 = FUN_0008b864(iVar9,0x2f);
    if ((iVar9 == 0) || (*(char *)(iVar9 + 1) == '\0')) goto LAB_00039508;
    iVar1 = 0;
    if (iVar11 != 0) {
      iVar1 = FUN_0008b864(iVar11,0x2f);
      if ((iVar1 == 0) || (*(char *)(iVar1 + 1) == '\0')) goto LAB_00039508;
      iVar1 = iVar1 + 1;
    }
    iVar9 = iVar9 + 1;
    iVar11 = iVar1;
  }
  if (((int)(*param_1 << 0x1e) < 0) &&
     (puVar2 = (undefined1 *)FUN_0008bab0(iVar9,0x2f), puVar2 != (undefined1 *)0x0)) {
    *puVar2 = 0;
    FUN_0001db38(iVar9,0xffffffff,4);
    *puVar2 = 0x2f;
  }
  if ((int)(*param_1 << 0x1d) < 0) {
    if ((piVar10[8] & 0xf000U) != 0x4000) {
      if ((iVar11 != 0) && (iVar1 = FUN_0008b8ec(iVar11,iVar9), iVar1 == 0)) {
        return;
      }
      iVar1 = FUN_0009f054(iVar9);
      if (iVar1 == -1) {
        piVar3 = (int *)FUN_000986b4();
        bVar13 = *piVar3 == 2;
LAB_00039592:
        if (!bVar13) {
                    /* WARNING: Subroutine does not return */
          FUN_00097726("can\'t remove old file %s",iVar9);
        }
      }
    }
  }
  else if ((int)(*param_1 << 0x1c) < 0) {
    iVar1 = FUN_0009c2be(iVar9,local_80);
    if (iVar1 == -1) {
      piVar3 = (int *)FUN_000986b4();
      if (*piVar3 != 2) {
                    /* WARNING: Subroutine does not return */
        FUN_00097726("can\'t stat old file");
      }
    }
    else {
      if (piVar10[9] <= local_30) {
        if ((piVar10[8] & 0xf000U) != 0x4000) {
          FUN_000974ac("%s not created: newer or same age file exists",iVar9);
        }
LAB_00039508:
        FUN_00092e9c(param_1);
        return;
      }
      iVar1 = FUN_0009f054(iVar9);
      if (iVar1 == -1) {
        piVar3 = (int *)FUN_000986b4();
        bVar13 = *piVar3 == 0x15;
        goto LAB_00039592;
      }
    }
  }
  if (iVar11 != 0) {
    uVar4 = FUN_000974ee("%c%s%c%s",1,iVar9,0,iVar11);
    FUN_00097878(param_1 + 7,uVar4);
    return;
  }
  uVar12 = piVar10[8] & 0xf000;
  if (uVar12 == 0xc000) goto LAB_00039780;
  if (0xc000 < uVar12) {
LAB_0003964e:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("unrecognized file type");
  }
  if (uVar12 == 0xa000) {
    pcVar8 = (char *)piVar10[1];
    if ((*pcVar8 == '/') || (iVar11 = FUN_0008be0c(pcVar8,&LAB_000ac7e8), iVar11 != 0)) {
      uVar4 = FUN_000974ee("%c%s%c%s",0,iVar9,0,pcVar8);
      FUN_00097878(param_1 + 7,uVar4);
    }
    else {
      iVar11 = FUN_0009ef90(pcVar8,iVar9);
      if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00097726("can\'t create %slink \'%s\' to \'%s\'",&DAT_000a78cf,iVar9,pcVar8);
      }
    }
    goto LAB_000396aa;
  }
  if (0xa000 < uVar12) goto LAB_0003964e;
  if (uVar12 == 0x8000) {
    uVar4 = 0x241;
    if ((*param_1 & 0x80) == 0) {
      uVar4 = 0xc1;
    }
    if ((int)(*param_1 << 0x16) < 0) {
      uVar5 = FUN_0009ecdc();
      iVar11 = FUN_000974ee("%s;%x",iVar9,uVar5);
    }
    else {
      iVar11 = iVar9;
    }
    uVar4 = FUN_00080e88(iVar11,uVar4,piVar10[8]);
    FUN_00080ff4(param_1[1],uVar4,piVar10[4],piVar10[5]);
    FUN_0009ea74(uVar4);
    if ((int)(*param_1 << 0x16) < 0) {
      FUN_00080e54(iVar11,iVar9);
      FUN_0008603c(iVar11);
    }
    goto LAB_000396aa;
  }
  if (0x8000 < uVar12) goto LAB_0003964e;
  if (uVar12 == 0x6000) {
LAB_00039780:
    iVar11 = FUN_0009c2e8(iVar9,piVar10[8],piVar10[10],piVar10[0xb]);
    if (iVar11 == 0) goto LAB_000396aa;
    pcVar8 = "can\'t create node %s";
  }
  else {
    if (0x6000 < uVar12) goto LAB_0003964e;
    if (uVar12 != 0x4000) {
      if ((0x4000 < uVar12) || ((uVar12 != 0x1000 && (uVar12 != 0x2000)))) goto LAB_0003964e;
      goto LAB_00039780;
    }
    iVar11 = FUN_0009c2ce(iVar9);
    if ((iVar11 == 0) || (puVar7 = (uint *)FUN_000986b4(), (*puVar7 & 0xfffffffb) == 0x11))
    goto LAB_000396aa;
    pcVar8 = "can\'t make dir %s";
  }
  FUN_000977ac(pcVar8,iVar9);
LAB_000396aa:
  if ((piVar10[8] & 0xf000U) != 0xa000) {
    if (-1 < (int)(*param_1 << 0x1b)) {
      iVar11 = piVar10[6];
      iVar1 = piVar10[7];
      if (-1 < (int)(*param_1 << 0x19)) {
        if ((piVar10[2] != 0) && (iVar6 = FUN_00096ed8(), iVar6 != 0)) {
          iVar11 = *(int *)(iVar6 + 8);
        }
        if ((piVar10[3] != 0) && (iVar6 = FUN_00096ed2(), iVar6 != 0)) {
          iVar1 = *(int *)(iVar6 + 8);
        }
      }
      FUN_0009ea66(iVar9,iVar11,iVar1);
    }
    if (-1 < (int)(*param_1 << 0x1a)) {
      FUN_0009c11a(iVar9,piVar10[8]);
    }
    if ((int)(*param_1 << 0x1f) < 0) {
      local_80[0] = piVar10[9];
      local_80[1] = 0;
      local_74 = 0;
      local_80[2] = local_80[0];
      FUN_000989f4(iVar9,local_80);
    }
  }
  return;
}
