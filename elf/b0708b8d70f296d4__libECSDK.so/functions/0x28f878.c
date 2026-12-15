// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028e85c、FUN_00290200、FUN_002903a8、FUN_0028f514、FUN_0028efd0，使用字符串 "decltype(auto)"，并访问全局量 LAB_0028f9ee，按多分支选择处理路径。
// 名称：FUN_0028f878
// 地址：0x28f878
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0028f878(int param_1)

{
  code *pcVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 uVar14;
  byte *pbVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  bool bVar21;
  undefined8 uVar22;
  int *local_24 [2];

  uVar22 = FUN_0028e85c(*(undefined4 *)(param_1 + 0xc));
  pbVar15 = (byte *)((ulonglong)uVar22 >> 0x20);
  if ((int)uVar22 != 0) {
    piVar3 = (int *)FUN_00290200(param_1,local_24,0);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    if (**(char **)(param_1 + 0xc) == 'F') {
      piVar4 = (int *)FUN_002903a8();
      *piVar3 = (int)piVar4;
    }
    else {
      piVar4 = (int *)FUN_0028f878(param_1);
      *piVar3 = (int)piVar4;
    }
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar4 - 0x1fU < 2) {
      iVar7 = piVar4[2];
      piVar4[2] = (int)local_24[0];
      local_24[0] = (int *)*piVar3;
      *piVar3 = iVar7;
    }
    if (local_24[0] == (int *)0x0) {
      return (int *)0x0;
    }
    iVar7 = *(int *)(param_1 + 0x20);
    if (iVar7 < *(int *)(param_1 + 0x24)) {
      *(int **)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = local_24[0];
      *(int *)(param_1 + 0x20) = iVar7 + 1;
      return local_24[0];
    }
    return (int *)0x0;
  }
  switch((uint)*pbVar15) {
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x4e:
  case 0x5a:
    local_24[0] = (int *)FUN_0028f514(param_1);
    break;
  default:
    goto switchD_0028f898_caseD_3a;
  case 0x41:
    pbVar12 = pbVar15 + 1;
    *(byte **)(param_1 + 0xc) = pbVar12;
    if (pbVar15[1] == 0x5f) {
      iVar7 = 0;
    }
    else {
      if (pbVar15[1] - 0x30 < 10) {
        pbVar15 = pbVar12;
        while( true ) {
          pbVar13 = pbVar15 + 1;
          *(byte **)(param_1 + 0xc) = pbVar13;
          if (9 < pbVar15[1] - 0x30) break;
          pbVar15 = pbVar13;
        }
        iVar9 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar9) {
          return (int *)0x0;
        }
        iVar6 = *(int *)(param_1 + 0x10);
        iVar7 = iVar6 + iVar9 * 0x10;
        *(undefined4 *)(iVar7 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar9 + 1;
        if ((int)pbVar13 - (int)pbVar12 == 0) {
          return (int *)0x0;
        }
        *(undefined4 *)(iVar7 + 4) = 0;
        *(undefined4 *)(iVar6 + iVar9 * 0x10) = 0;
        *(byte **)(iVar7 + 8) = pbVar12;
        *(int *)(iVar7 + 0xc) = (int)pbVar13 - (int)pbVar12;
        bVar2 = pbVar15[1];
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(param_1 + 0x34) = 1;
        iVar7 = FUN_0028efd0(param_1);
        *(undefined4 *)(param_1 + 0x34) = uVar5;
        if (iVar7 == 0) {
          return (int *)0x0;
        }
        pbVar13 = *(byte **)(param_1 + 0xc);
        bVar2 = *pbVar13;
      }
      pbVar12 = pbVar13;
      if (bVar2 != 0x5f) {
        return (int *)0x0;
      }
    }
    *(byte **)(param_1 + 0xc) = pbVar12 + 1;
    uVar5 = FUN_0028f878(param_1);
    local_24[0] = (int *)FUN_0028e2a4(param_1,0x2a,iVar7,uVar5);
    break;
  case 0x43:
    *(byte **)(param_1 + 0xc) = pbVar15 + 1;
    uVar5 = FUN_0028f878(param_1);
    local_24[0] = (int *)FUN_0028e2a4(param_1,0x25,uVar5,0);
    break;
  case 0x44:
    *(byte **)(param_1 + 0xc) = pbVar15 + 1;
    if (pbVar15[1] == 0) {
      return (int *)0x0;
    }
    *(byte **)(param_1 + 0xc) = pbVar15 + 2;
    switch(pbVar15[1]) {
    case 0x46:
      iVar7 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar7) {
        uRam00000000 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x28ffe6);
        (*pcVar1)();
      }
      iVar9 = *(int *)(param_1 + 0x10);
      local_24[0] = (int *)(iVar9 + iVar7 * 0x10);
      local_24[0][1] = 0;
      *(int *)(param_1 + 0x14) = iVar7 + 1;
      *(undefined4 *)(iVar9 + iVar7 * 0x10) = 0x2c;
      bVar2 = pbVar15[2];
      *(ushort *)(local_24[0] + 3) = (ushort)((byte)(bVar2 - 0x30) < 10);
      if ((byte)(bVar2 - 0x30) < 10) {
        FUN_0028e488(param_1 + 0xc);
      }
      piVar3 = local_24[0];
      iVar7 = FUN_0028f878(param_1);
      piVar3[2] = iVar7;
      if (local_24[0][2] == 0) {
        return (int *)0x0;
      }
      FUN_0028e488(param_1 + 0xc);
      pcVar8 = *(char **)(param_1 + 0xc);
      bVar21 = false;
      if (*pcVar8 != '\0') {
        *(char **)(param_1 + 0xc) = pcVar8 + 1;
        bVar21 = *pcVar8 == 's';
      }
      *(ushort *)((int)local_24[0] + 0xe) = (ushort)bVar21;
      return local_24[0];
    default:
      goto switchD_0028f898_caseD_3a;
    case 0x54:
    case 0x74:
      uVar14 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x34) = 1;
      uVar5 = FUN_0028efd0(param_1);
      *(undefined4 *)(param_1 + 0x34) = uVar14;
      local_24[0] = (int *)FUN_0028e2a4(param_1,0x42,uVar5,0);
      if (local_24[0] == (int *)0x0) {
        return (int *)0x0;
      }
      pcVar8 = *(char **)(param_1 + 0xc);
      if (*pcVar8 == '\0') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = pcVar8 + 1;
      if (*pcVar8 != 'E') {
        return (int *)0x0;
      }
      goto LAB_0028f9ee;
    case 0x61:
      iVar7 = *(int *)(param_1 + 0x14);
      if (iVar7 < *(int *)(param_1 + 0x18)) {
        iVar9 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar7 + 1;
        piVar3 = (int *)(iVar9 + iVar7 * 0x10);
        piVar3[1] = 0;
        *(undefined4 *)(iVar9 + iVar7 * 0x10) = 0;
        piVar3[2] = (int)&DAT_002ede30;
        piVar3[3] = 4;
        return piVar3;
      }
      return (int *)0x0;
    case 99:
      iVar7 = *(int *)(param_1 + 0x14);
      if (iVar7 < *(int *)(param_1 + 0x18)) {
        iVar9 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar7 + 1;
        piVar3 = (int *)(iVar9 + iVar7 * 0x10);
        piVar3[1] = 0;
        *(undefined4 *)(iVar9 + iVar7 * 0x10) = 0;
        piVar3[2] = (int)"decltype(auto)";
        piVar3[3] = 0xe;
        return piVar3;
      }
      return (int *)0x0;
    case 100:
      iVar7 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar7) goto LAB_0028ff56;
      iVar16 = *(int *)(param_1 + 0x10);
      iVar9 = iVar7 * 0x10;
      iVar6 = *(int *)(param_1 + 0x30);
      iVar7 = iVar7 + 1;
      piVar3 = (int *)(iVar16 + iVar9);
      piVar3[1] = 0;
      puVar11 = &DAT_003216ac;
      iVar6 = iVar6 + 9;
      break;
    case 0x65:
      iVar7 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar7) goto LAB_0028ff56;
      iVar16 = *(int *)(param_1 + 0x10);
      iVar9 = iVar7 * 0x10;
      iVar6 = *(int *)(param_1 + 0x30);
      iVar7 = iVar7 + 1;
      piVar3 = (int *)(iVar16 + iVar9);
      piVar3[1] = 0;
      puVar11 = &DAT_003216c0;
      iVar6 = iVar6 + 10;
      break;
    case 0x66:
      iVar7 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar7) goto LAB_0028ff56;
      iVar16 = *(int *)(param_1 + 0x10);
      iVar9 = iVar7 * 0x10;
      iVar6 = *(int *)(param_1 + 0x30);
      iVar7 = iVar7 + 1;
      piVar3 = (int *)(iVar16 + iVar9);
      piVar3[1] = 0;
      puVar11 = &DAT_00321698;
      iVar6 = iVar6 + 9;
      break;
    case 0x68:
      iVar7 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar7) goto LAB_0028ff56;
      iVar16 = *(int *)(param_1 + 0x10);
      iVar9 = iVar7 * 0x10;
      iVar6 = *(int *)(param_1 + 0x30);
      iVar7 = iVar7 + 1;
      piVar3 = (int *)(iVar16 + iVar9);
      piVar3[1] = 0;
      puVar11 = &DAT_003216d4;
      iVar6 = iVar6 + 4;
      break;
    case 0x69:
      iVar7 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar7) goto LAB_0028ff56;
      iVar16 = *(int *)(param_1 + 0x10);
      iVar9 = iVar7 * 0x10;
      iVar6 = *(int *)(param_1 + 0x30);
      iVar7 = iVar7 + 1;
      piVar3 = (int *)(iVar16 + iVar9);
      piVar3[1] = 0;
      puVar11 = &DAT_003216fc;
      iVar6 = iVar6 + 8;
      break;
    case 0x6e:
      iVar7 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar7) goto LAB_0028ff56;
      iVar16 = *(int *)(param_1 + 0x10);
      iVar9 = iVar7 * 0x10;
      iVar6 = *(int *)(param_1 + 0x30);
      iVar7 = iVar7 + 1;
      piVar3 = (int *)(iVar16 + iVar9);
      piVar3[1] = 0;
      puVar11 = &DAT_00321710;
      iVar6 = iVar6 + 0x11;
      break;
    case 0x70:
      uVar5 = FUN_0028f878(param_1);
      local_24[0] = (int *)FUN_0028e2a4(param_1,0x4a,uVar5,0);
      goto LAB_0028f9ea;
    case 0x73:
      iVar7 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar7) goto LAB_0028ff56;
      iVar9 = iVar7 * 0x10;
      iVar7 = iVar7 + 1;
      iVar16 = *(int *)(param_1 + 0x10);
      puVar11 = &DAT_003216e8;
      iVar6 = *(int *)(param_1 + 0x30) + 8;
      piVar3 = (int *)(iVar16 + iVar9);
      piVar3[1] = 0;
      break;
    case 0x76:
      if (pbVar15[2] == 0x5f) {
        uVar5 = *(undefined4 *)(param_1 + 0x34);
        *(byte **)(param_1 + 0xc) = pbVar15 + 3;
        *(undefined4 *)(param_1 + 0x34) = 1;
        iVar7 = FUN_0028efd0(param_1);
        *(undefined4 *)(param_1 + 0x34) = uVar5;
      }
      else {
        iVar7 = FUN_0028e4e4(param_1);
      }
      if (iVar7 == 0) {
        return (int *)0x0;
      }
      if (**(char **)(param_1 + 0xc) != '_') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar5 = FUN_0028f878(param_1);
      local_24[0] = (int *)FUN_0028e2a4(param_1,0x2d,iVar7,uVar5);
      goto LAB_0028f9ea;
    }
    *(int *)(param_1 + 0x14) = iVar7;
    *(undefined4 *)(iVar16 + iVar9) = 0x27;
    piVar3[2] = (int)puVar11;
    *(int *)(param_1 + 0x30) = iVar6;
    return piVar3;
  case 0x46:
    local_24[0] = (int *)FUN_002903a8(param_1);
    break;
  case 0x47:
    *(byte **)(param_1 + 0xc) = pbVar15 + 1;
    uVar5 = FUN_0028f878(param_1);
    local_24[0] = (int *)FUN_0028e2a4(param_1,0x26,uVar5,0);
    break;
  case 0x4d:
    *(byte **)(param_1 + 0xc) = pbVar15 + 1;
    iVar7 = FUN_0028f878(param_1);
    if (iVar7 == 0) {
      return (int *)0x0;
    }
    iVar9 = FUN_0028f878(param_1);
    if (iVar9 == 0) {
      return (int *)0x0;
    }
    local_24[0] = (int *)FUN_0028e2a4(param_1,0x2b,iVar7,iVar9);
    break;
  case 0x4f:
    *(byte **)(param_1 + 0xc) = pbVar15 + 1;
    uVar5 = FUN_0028f878(param_1);
    local_24[0] = (int *)FUN_0028e2a4(param_1,0x24,uVar5,0);
    break;
  case 0x50:
    *(byte **)(param_1 + 0xc) = pbVar15 + 1;
    uVar5 = FUN_0028f878(param_1);
    local_24[0] = (int *)FUN_0028e2a4(param_1,0x22,uVar5,0);
    break;
  case 0x52:
    *(byte **)(param_1 + 0xc) = pbVar15 + 1;
    uVar5 = FUN_0028f878(param_1);
    local_24[0] = (int *)FUN_0028e2a4(param_1,0x23,uVar5,0);
    break;
  case 0x53:
    uVar10 = (uint)pbVar15[1];
    bVar21 = 0x5e < uVar10;
    if (uVar10 != 0x5f) {
      bVar21 = 8 < uVar10 - 0x30;
    }
    if ((bVar21 && (uVar10 != 0x5f && uVar10 - 0x30 != 9)) && (0x19 < uVar10 - 0x41)) {
      local_24[0] = (int *)FUN_0028f514(param_1);
      if (local_24[0] == (int *)0x0) {
        return (int *)0x0;
      }
      if (*local_24[0] == 0x18) {
        return local_24[0];
      }
      goto LAB_0028f9ee;
    }
    piVar3 = (int *)FUN_0028e688(param_1,0);
    if (**(char **)(param_1 + 0xc) != 'I') {
      return piVar3;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    local_24[0] = piVar3;
    uVar5 = FUN_0028f43c(param_1);
LAB_0028fc42:
    local_24[0] = (int *)FUN_0028e2a4(param_1,4,piVar3,uVar5);
    break;
  case 0x54:
    piVar3 = (int *)FUN_0028e548(param_1);
    pbVar15 = *(byte **)(param_1 + 0xc);
    local_24[0] = piVar3;
    if (*pbVar15 == 0x49) {
      if (*(int *)(param_1 + 0x38) == 0) {
        if (piVar3 == (int *)0x0) {
          return (int *)0x0;
        }
        iVar7 = *(int *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x24) <= iVar7) {
          return (int *)0x0;
        }
        *(int **)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = piVar3;
        *(int *)(param_1 + 0x20) = iVar7 + 1;
        uVar5 = 0;
        if (*pbVar15 - 0x49 < 2) {
          *(byte **)(param_1 + 0xc) = pbVar15 + 1;
          uVar5 = FUN_0028f43c(param_1);
        }
        goto LAB_0028fc42;
      }
      *(byte **)(param_1 + 0xc) = pbVar15 + 1;
      uVar19 = *(undefined4 *)(param_1 + 0x14);
      uVar18 = *(undefined4 *)(param_1 + 0x20);
      uVar17 = *(undefined4 *)(param_1 + 0x28);
      uVar14 = *(undefined4 *)(param_1 + 0x30);
      uVar5 = FUN_0028f43c(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        if (local_24[0] == (int *)0x0) {
          return (int *)0x0;
        }
        iVar7 = *(int *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x24) <= iVar7) {
          return (int *)0x0;
        }
        *(int **)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = local_24[0];
        *(int *)(param_1 + 0x20) = iVar7 + 1;
        local_24[0] = (int *)FUN_0028e2a4(param_1,4,local_24[0],uVar5);
      }
      else {
        *(undefined4 *)(param_1 + 0x30) = uVar14;
        *(byte **)(param_1 + 0xc) = pbVar15;
        *(undefined4 *)(param_1 + 0x14) = uVar19;
        *(undefined4 *)(param_1 + 0x20) = uVar18;
        *(undefined4 *)(param_1 + 0x28) = uVar17;
      }
    }
    break;
  case 0x55:
    *(byte **)(param_1 + 0xc) = pbVar15 + 1;
    piVar3 = (int *)FUN_0028e58c(param_1);
    local_24[0] = piVar3;
    if (**(char **)(param_1 + 0xc) == 'I') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar5 = FUN_0028f43c(param_1);
      local_24[0] = (int *)FUN_0028e2a4(param_1,4,piVar3,uVar5);
    }
    uVar5 = FUN_0028f878(param_1);
    local_24[0] = (int *)FUN_0028e2a4(param_1,0x21,uVar5,local_24[0]);
    break;
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x73:
  case 0x74:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    iVar9 = *(int *)(param_1 + 0x14);
    iVar7 = (*pbVar15 - 0x61) * 0x14;
    if (iVar9 < *(int *)(param_1 + 0x18)) {
      iVar20 = *(int *)(&DAT_00321494 + iVar7);
      iVar6 = *(int *)(param_1 + 0x30);
      iVar16 = *(int *)(param_1 + 0x10);
      piVar3 = (int *)(iVar16 + iVar9 * 0x10);
      piVar3[1] = 0;
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      *(undefined4 *)(iVar16 + iVar9 * 0x10) = 0x27;
      piVar3[2] = (int)(&UNK_00321490 + iVar7);
      *(byte **)(param_1 + 0xc) = pbVar15 + 1;
      *(int *)(param_1 + 0x30) = iVar6 + iVar20;
      return piVar3;
    }
LAB_0028ff56:
    local_24[0] = (int *)0x0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x28ff5c);
    (*pcVar1)();
  case 0x75:
    *(byte **)(param_1 + 0xc) = pbVar15 + 1;
    uVar5 = FUN_0028e58c(param_1);
    local_24[0] = (int *)FUN_0028e2a4(param_1,0x28,uVar5,0);
  }
LAB_0028f9ea:
  if (local_24[0] != (int *)0x0) {
LAB_0028f9ee:
    iVar7 = *(int *)(param_1 + 0x20);
    if (iVar7 < *(int *)(param_1 + 0x24)) {
      *(int **)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = local_24[0];
      *(int *)(param_1 + 0x20) = iVar7 + 1;
      return local_24[0];
    }
  }
switchD_0028f898_caseD_3a:
  return (int *)0x0;
}
