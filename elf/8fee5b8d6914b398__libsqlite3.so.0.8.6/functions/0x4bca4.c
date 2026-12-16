// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002cf84、FUN_0003c380、FUN_000274a4、FUN_00025c58，使用字符串 "CORRELATED"，并访问全局量 LAB_0004be62，根据条件分支处理。
// 名称：FUN_0004bca4
// 地址：0x4bca4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004bca4(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  char *pcVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *local_5c;
  undefined4 local_54;
  int local_50;
  undefined1 local_41;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;

  piVar8 = (int *)param_1[2];
  if ((piVar8 == (int *)0x0) && (piVar8 = (int *)FUN_0002cfcc(), piVar8 == (int *)0x0)) {
    return 0;
  }
  param_1[0x10] = param_1[0x10] + 1;
  if ((*(uint *)(param_2 + 4) & 0x20) == 0) {
    iVar11 = FUN_0002cf84(piVar8,0x14,0,0,0);
    if (*(char *)((int)param_1 + 0x199) == '\x02') {
      uVar1 = *param_1;
      if (iVar11 < 0) {
        pcVar13 = "CORRELATED ";
      }
      else {
        pcVar13 = "";
      }
      goto LAB_0004be62;
    }
  }
  else if (*(char *)((int)param_1 + 0x199) == '\x02') {
    iVar11 = -1;
    uVar1 = *param_1;
    pcVar13 = "CORRELATED ";
LAB_0004be62:
    if (*param_2 == '!') {
      pcVar7 = "LIST";
    }
    else {
      pcVar7 = "SCALAR";
    }
    uVar1 = FUN_0003c380(uVar1,"EXECUTE %s%s SUBQUERY %d",pcVar13,pcVar7,param_1[0x6a]);
    uVar3 = FUN_0002cf84(piVar8,0xa2,param_1[0x69],0,0);
    FUN_000274a4(piVar8,uVar3,uVar1,0xffffffff);
  }
  else {
    iVar11 = -1;
  }
  if (*param_2 != '!') {
    puVar10 = *(undefined4 **)(param_2 + 0x14);
    if (*param_2 == 'w') {
      local_30 = *(int *)*puVar10;
      local_38 = param_1[0xb] + 1;
      local_3c = 0;
      param_1[0xb] = param_1[0xb] + local_30;
      local_40 = CONCAT31(local_40._1_3_,10);
      local_34 = local_38;
      FUN_0002cf84(piVar8,0x4f,0,local_38,local_30 + local_38 + -1);
    }
    else {
      local_38 = param_1[0xb] + 1;
      param_1[0xb] = local_38;
      local_3c = 0;
      local_34 = 0;
      local_30 = 0;
      local_40 = CONCAT31(local_40._1_3_,3);
      FUN_0002cf84(piVar8,0x4c,0,local_38,0);
    }
    uVar1 = *param_1;
    if (puVar10[0xe] != 0) {
      FUN_00025c58(uVar1);
      uVar1 = *param_1;
    }
    uVar1 = FUN_0001dae8(uVar1,0x86,&DAT_000982b8);
    puVar10[2] = puVar10[2] & 0xfffffbff;
    puVar10[3] = 0;
    puVar10[0xe] = uVar1;
    iVar2 = FUN_00049fe0(param_1,puVar10,&local_40);
    iVar14 = local_38;
    if (iVar2 != 0) {
      return 0;
    }
    goto joined_r0x0004be22;
  }
  pcVar13 = *(char **)(param_2 + 0xc);
  cVar6 = *pcVar13;
  if (cVar6 == -99) {
    cVar6 = pcVar13[0x26];
  }
  if (cVar6 == -0x62) {
    iVar14 = **(int **)(pcVar13 + 0x14);
  }
  else if (cVar6 == 'w') {
    iVar14 = *(int *)**(undefined4 **)(pcVar13 + 0x14);
  }
  else {
    iVar14 = 1;
  }
  iVar2 = param_1[10];
  param_1[10] = iVar2 + 1;
  *(int *)(param_2 + 0x1c) = iVar2;
  if (param_4 == 0) {
    local_54 = FUN_0002cf84(piVar8,0x6b,iVar2,iVar14,0);
    local_5c = (int *)FUN_00023c84(*param_1,iVar14,1);
  }
  else {
    local_54 = FUN_0002cf84(piVar8,0x6b,iVar2,0,0);
    local_5c = (int *)0x0;
  }
  if (*(int *)(param_2 + 4) << 0x14 < 0) {
    puVar10 = *(undefined4 **)(param_2 + 0x14);
    piVar15 = (int *)*puVar10;
    if (*piVar15 == iVar14) {
      local_38 = *(int *)(param_2 + 0x1c);
      local_40 = CONCAT31(local_40._1_3_,0xb);
      local_3c = 0;
      local_34 = 0;
      local_30 = 0;
      local_3c = FUN_000232bc(*param_1,param_2);
      puVar10[3] = 0;
      iVar2 = FUN_00049fe0(param_1,puVar10,&local_40);
      if (iVar2 != 0) {
        FUN_0001cfe0(*param_1,local_3c);
        if (local_5c == (int *)0x0) {
          return 0;
        }
        iVar11 = *local_5c;
        *local_5c = iVar11 + -1;
        if (iVar11 + -1 == 0) {
          FUN_00020cb0(local_5c);
          return 0;
        }
        return 0;
      }
      FUN_0001cfe0(*param_1,local_3c);
      if (0 < iVar14) {
        piVar9 = local_5c + 4;
        iVar2 = 0;
        do {
          uVar1 = FUN_00020374(pcVar13,iVar2);
          iVar16 = iVar2 * 0x14;
          iVar2 = iVar2 + 1;
          iVar16 = FUN_000397b0(param_1,uVar1,*(undefined4 *)(piVar15[1] + iVar16));
          piVar9 = piVar9 + 1;
          *piVar9 = iVar16;
        } while (iVar2 != iVar14);
      }
    }
  }
  else {
    piVar15 = *(int **)(param_2 + 0x14);
    if (piVar15 != (int *)0x0) {
      iVar14 = FUN_00018c78(pcVar13);
      if (iVar14 == 0) {
        local_41 = 0x41;
      }
      else {
        local_41 = (undefined1)iVar14;
      }
      if (local_5c != (int *)0x0) {
        iVar14 = FUN_000396cc(param_1,*(undefined4 *)(param_2 + 0xc));
        local_5c[5] = iVar14;
      }
      cVar6 = *(char *)((int)param_1 + 0x13);
      if (cVar6 == '\0') {
        local_50 = param_1[0xb] + 1;
        iVar14 = local_50;
LAB_0004c114:
        local_50 = local_50 + 1;
        param_1[0xb] = local_50;
      }
      else {
        bVar5 = cVar6 - 1;
        *(byte *)((int)param_1 + 0x13) = bVar5;
        iVar14 = param_1[bVar5 + 0x58];
        if (bVar5 == 0) {
          local_50 = param_1[0xb];
          goto LAB_0004c114;
        }
        *(byte *)((int)param_1 + 0x13) = cVar6 - 2U;
        local_50 = param_1[(byte)(cVar6 - 2U) + 0x58];
      }
      if (param_4 != 0) {
        FUN_0002cf84(piVar8,0x4f,0,local_50,0);
      }
      iVar2 = *piVar15;
      if (0 < iVar2) {
        iVar16 = iVar11;
        puVar10 = (undefined4 *)piVar15[1];
        do {
          uVar1 = *puVar10;
          iVar11 = iVar16;
          if ((-1 < iVar16) && (iVar4 = FUN_00020150(uVar1,1,0), iVar4 == 0)) {
            iVar11 = -1;
            FUN_00027478(*piVar8,piVar8 + 0x16,iVar16);
          }
          if (param_4 == 0) {
            uVar1 = FUN_0004c6a0(param_1,uVar1,iVar14);
            uVar3 = FUN_0002cf84(piVar8,99,uVar1,1,local_50);
            FUN_000274a4(piVar8,uVar3,&local_41,1);
            FUN_000187f8(param_1,uVar1,1);
            FUN_0002cf84(piVar8,0x7e,*(undefined4 *)(param_2 + 0x1c),local_50,0);
          }
          else {
            iVar16 = FUN_000204d8(uVar1,&local_40);
            if (iVar16 == 0) {
              uVar1 = FUN_0004c6a0(param_1,uVar1,iVar14);
              FUN_0002cf84(piVar8,0x11,uVar1,piVar8[0x22] + 2,0);
              FUN_0002cf84(piVar8,0x73,*(undefined4 *)(param_2 + 0x1c),local_50,uVar1);
            }
            else {
              FUN_0002cf84(piVar8,0x74,*(undefined4 *)(param_2 + 0x1c),local_50,local_40);
            }
          }
          iVar2 = iVar2 + -1;
          iVar16 = iVar11;
          puVar10 = puVar10 + 5;
        } while (iVar2 != 0);
      }
      if (iVar14 != 0) {
        FUN_000207bc(param_1,iVar14);
      }
      if (local_50 != 0) {
        FUN_000207bc(param_1,local_50);
      }
    }
  }
  iVar14 = 0;
  if (local_5c != (int *)0x0) {
    FUN_000274a4(piVar8,local_54,local_5c,0xfffffffa);
    iVar14 = 0;
  }
joined_r0x0004be22:
  if (param_3 != 0) {
    FUN_0002d3a0(piVar8,*(undefined4 *)(param_2 + 0x1c),param_3);
  }
  if (-1 < iVar11) {
    if (*(char *)(*piVar8 + 0x45) == '\0') {
      puVar12 = (undefined1 *)(iVar11 * 0x14 + piVar8[0x16]);
    }
    else {
      puVar12 = &DAT_0009a104;
    }
    *(int *)(puVar12 + 8) = piVar8[0x22];
  }
  FUN_00018874(param_1);
  return iVar14;
}
