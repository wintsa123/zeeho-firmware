// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9e174、FUN_41c9ffbc、FUN_41ca016c、FUN_41c9f2b0、FUN_41c9e830，使用字符串 "decltype(auto)"，并访问全局量 LAB_41c9f7cc，按多分支选择处理路径。
// 名称：FUN_41c9f628
// 地址：0x41c9f628
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int * FUN_41c9f628(int param_1)

{
  code *pcVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined *puVar8;
  char cVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined4 uVar16;
  int iVar17;
  byte *pbVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined8 uVar22;
  int *local_1c;

  uVar22 = FUN_41c9e174(*(undefined4 *)(param_1 + 0xc));
  pbVar18 = (byte *)((ulonglong)uVar22 >> 0x20);
  if ((int)uVar22 != 0) {
    piVar3 = (int *)FUN_41c9ffbc(param_1,&local_1c,0);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    if (**(char **)(param_1 + 0xc) == 'F') {
      piVar4 = (int *)FUN_41ca016c(param_1);
      *piVar3 = (int)piVar4;
    }
    else {
      piVar4 = (int *)FUN_41c9f628();
      *piVar3 = (int)piVar4;
    }
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar4 - 0x1fU < 2) {
      iVar11 = piVar4[2];
      piVar4[2] = (int)local_1c;
      local_1c = (int *)*piVar3;
      *piVar3 = iVar11;
    }
    if (local_1c == (int *)0x0) {
      return (int *)0x0;
    }
    iVar11 = *(int *)(param_1 + 0x20);
    if (iVar11 < *(int *)(param_1 + 0x24)) {
      *(int **)(*(int *)(param_1 + 0x1c) + iVar11 * 4) = local_1c;
      *(int *)(param_1 + 0x20) = iVar11 + 1;
      return local_1c;
    }
    return (int *)0x0;
  }
  switch((uint)*pbVar18) {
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
    local_1c = (int *)FUN_41c9f2b0(param_1);
    break;
  default:
    goto switchD_41c9f646_caseD_3a;
  case 0x41:
    pbVar15 = pbVar18 + 1;
    *(byte **)(param_1 + 0xc) = pbVar15;
    if (pbVar18[1] == 0x5f) {
      iVar11 = 0;
      pbVar18 = pbVar15;
    }
    else {
      if (pbVar18[1] - 0x30 < 10) {
        pbVar18 = pbVar15;
        do {
          pbVar14 = pbVar18;
          pbVar18 = pbVar14 + 1;
          *(byte **)(param_1 + 0xc) = pbVar18;
        } while (*pbVar18 - 0x30 < 10);
        iVar5 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar5) {
          return (int *)0x0;
        }
        iVar7 = *(int *)(param_1 + 0x10);
        iVar11 = iVar7 + iVar5 * 0x10;
        *(undefined4 *)(iVar11 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar5 + 1;
        if ((int)pbVar18 - (int)pbVar15 < 1) {
          return (int *)0x0;
        }
        *(undefined4 *)(iVar11 + 4) = 0;
        *(undefined4 *)(iVar7 + iVar5 * 0x10) = 0;
        *(byte **)(iVar11 + 8) = pbVar15;
        *(int *)(iVar11 + 0xc) = (int)pbVar18 - (int)pbVar15;
        bVar2 = pbVar14[1];
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x30) = 1;
        iVar11 = FUN_41c9e830(param_1);
        *(undefined4 *)(param_1 + 0x30) = uVar6;
        if (iVar11 == 0) {
          return (int *)0x0;
        }
        pbVar18 = *(byte **)(param_1 + 0xc);
        bVar2 = *pbVar18;
      }
      if (bVar2 != 0x5f) {
        return (int *)0x0;
      }
    }
    *(byte **)(param_1 + 0xc) = pbVar18 + 1;
    uVar6 = FUN_41c9f628(param_1);
    local_1c = (int *)FUN_41c9db84(param_1,0x2a,iVar11,uVar6);
    break;
  case 0x43:
    *(byte **)(param_1 + 0xc) = pbVar18 + 1;
    uVar6 = FUN_41c9f628(param_1);
    local_1c = (int *)FUN_41c9db84(param_1,0x25,uVar6,0);
    break;
  case 0x44:
    *(byte **)(param_1 + 0xc) = pbVar18 + 1;
    if (pbVar18[1] == 0) {
      return (int *)0x0;
    }
    *(byte **)(param_1 + 0xc) = pbVar18 + 2;
    switch(pbVar18[1]) {
    case 0x46:
      iVar11 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar11) {
        uRam00000000 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x41c9fdf2);
        (*pcVar1)();
      }
      iVar5 = *(int *)(param_1 + 0x10);
      local_1c = (int *)(iVar5 + iVar11 * 0x10);
      local_1c[1] = 0;
      *(int *)(param_1 + 0x14) = iVar11 + 1;
      *(undefined4 *)(iVar5 + iVar11 * 0x10) = 0x2c;
      bVar2 = pbVar18[2];
      *(ushort *)(local_1c + 3) = (ushort)((byte)(bVar2 - 0x30) < 10);
      if ((byte)(bVar2 - 0x30) < 10) {
        FUN_41c9dd78(param_1 + 0xc);
      }
      piVar3 = local_1c;
      iVar11 = FUN_41c9f628(param_1);
      piVar3[2] = iVar11;
      if (local_1c[2] == 0) {
        return (int *)0x0;
      }
      FUN_41c9dd78(param_1 + 0xc);
      pcVar10 = *(char **)(param_1 + 0xc);
      cVar9 = '\0';
      if (*pcVar10 != '\0') {
        *(char **)(param_1 + 0xc) = pcVar10 + 1;
        cVar9 = *pcVar10;
      }
      *(ushort *)((int)local_1c + 0xe) = (ushort)(cVar9 == 's');
      return local_1c;
    default:
      goto switchD_41c9f646_caseD_3a;
    case 0x54:
    case 0x74:
      uVar16 = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = 1;
      uVar6 = FUN_41c9e830(param_1);
      *(undefined4 *)(param_1 + 0x30) = uVar16;
      local_1c = (int *)FUN_41c9db84(param_1,0x43,uVar6,0);
      if (local_1c == (int *)0x0) {
        return (int *)0x0;
      }
      pcVar10 = *(char **)(param_1 + 0xc);
      if (*pcVar10 == '\0') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = pcVar10 + 1;
      if (*pcVar10 != 'E') {
        return (int *)0x0;
      }
      goto LAB_41c9f7cc;
    case 0x61:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar5 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar5 + iVar11 * 0x10);
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        piVar3[1] = 0;
        *(undefined4 *)(iVar5 + iVar11 * 0x10) = 0;
        piVar3[2] = (int)&DAT_41d3b6c8;
        piVar3[3] = 4;
        return piVar3;
      }
      return (int *)0x0;
    case 99:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar5 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar5 + iVar11 * 0x10);
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        piVar3[1] = 0;
        *(undefined4 *)(iVar5 + iVar11 * 0x10) = 0;
        piVar3[2] = (int)"decltype(auto)";
        piVar3[3] = 0xe;
        return piVar3;
      }
      return (int *)0x0;
    case 100:
      iVar11 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar11) goto LAB_41c9fde6;
      iVar12 = *(int *)(param_1 + 0x10);
      iVar5 = iVar11 * 0x10;
      piVar3 = (int *)(iVar12 + iVar5);
      iVar11 = iVar11 + 1;
      puVar8 = &DAT_41d628f4;
      iVar7 = *(int *)(param_1 + 0x2c) + 9;
      piVar3[1] = 0;
      break;
    case 0x65:
      iVar11 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar11) goto LAB_41c9fde6;
      iVar12 = *(int *)(param_1 + 0x10);
      iVar5 = iVar11 * 0x10;
      piVar3 = (int *)(iVar12 + iVar5);
      iVar11 = iVar11 + 1;
      puVar8 = &DAT_41d62908;
      iVar7 = *(int *)(param_1 + 0x2c) + 10;
      piVar3[1] = 0;
      break;
    case 0x66:
      iVar11 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar11) goto LAB_41c9fde6;
      iVar12 = *(int *)(param_1 + 0x10);
      iVar5 = iVar11 * 0x10;
      piVar3 = (int *)(iVar12 + iVar5);
      iVar11 = iVar11 + 1;
      puVar8 = &DAT_41d628e0;
      iVar7 = *(int *)(param_1 + 0x2c) + 9;
      piVar3[1] = 0;
      break;
    case 0x68:
      iVar11 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar11) goto LAB_41c9fde6;
      iVar5 = iVar11 * 0x10;
      iVar12 = *(int *)(param_1 + 0x10);
      iVar11 = iVar11 + 1;
      piVar3 = (int *)(iVar12 + iVar5);
      puVar8 = &DAT_41d6291c;
      iVar7 = *(int *)(param_1 + 0x2c) + 4;
      piVar3[1] = 0;
      break;
    case 0x69:
      iVar11 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar11) goto LAB_41c9fde6;
      iVar12 = *(int *)(param_1 + 0x10);
      iVar5 = iVar11 * 0x10;
      piVar3 = (int *)(iVar12 + iVar5);
      iVar11 = iVar11 + 1;
      puVar8 = &DAT_41d62958;
      iVar7 = *(int *)(param_1 + 0x2c) + 8;
      piVar3[1] = 0;
      break;
    case 0x6e:
      iVar11 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar11) goto LAB_41c9fde6;
      iVar12 = *(int *)(param_1 + 0x10);
      iVar5 = iVar11 * 0x10;
      piVar3 = (int *)(iVar12 + iVar5);
      iVar11 = iVar11 + 1;
      puVar8 = &DAT_41d6296c;
      iVar7 = *(int *)(param_1 + 0x2c) + 0x11;
      piVar3[1] = 0;
      break;
    case 0x70:
      uVar6 = FUN_41c9f628(param_1);
      local_1c = (int *)FUN_41c9db84(param_1,0x4b,uVar6,0);
      goto LAB_41c9f7c8;
    case 0x73:
      iVar11 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar11) goto LAB_41c9fde6;
      iVar12 = *(int *)(param_1 + 0x10);
      iVar5 = iVar11 * 0x10;
      piVar3 = (int *)(iVar12 + iVar5);
      iVar11 = iVar11 + 1;
      puVar8 = &DAT_41d62944;
      iVar7 = *(int *)(param_1 + 0x2c) + 8;
      piVar3[1] = 0;
      break;
    case 0x75:
      iVar11 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar11) goto LAB_41c9fde6;
      iVar12 = *(int *)(param_1 + 0x10);
      iVar5 = iVar11 * 0x10;
      piVar3 = (int *)(iVar12 + iVar5);
      iVar11 = iVar11 + 1;
      puVar8 = &DAT_41d62930;
      iVar7 = *(int *)(param_1 + 0x2c) + 7;
      piVar3[1] = 0;
      break;
    case 0x76:
      if (pbVar18[2] == 0x5f) {
        uVar6 = *(undefined4 *)(param_1 + 0x30);
        *(byte **)(param_1 + 0xc) = pbVar18 + 3;
        *(undefined4 *)(param_1 + 0x30) = 1;
        iVar11 = FUN_41c9e830(param_1);
        *(undefined4 *)(param_1 + 0x30) = uVar6;
      }
      else {
        iVar11 = FUN_41c9ddfc(param_1);
      }
      if (iVar11 == 0) {
        return (int *)0x0;
      }
      if (**(char **)(param_1 + 0xc) != '_') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar6 = FUN_41c9f628(param_1);
      local_1c = (int *)FUN_41c9db84(param_1,0x2d,iVar11,uVar6);
      goto LAB_41c9f7c8;
    }
    *(int *)(param_1 + 0x14) = iVar11;
    *(undefined4 *)(iVar12 + iVar5) = 0x27;
    piVar3[2] = (int)puVar8;
    *(int *)(param_1 + 0x2c) = iVar7;
    return piVar3;
  case 0x46:
    local_1c = (int *)FUN_41ca016c(param_1);
    break;
  case 0x47:
    *(byte **)(param_1 + 0xc) = pbVar18 + 1;
    uVar6 = FUN_41c9f628(param_1);
    local_1c = (int *)FUN_41c9db84(param_1,0x26,uVar6,0);
    break;
  case 0x4d:
    *(byte **)(param_1 + 0xc) = pbVar18 + 1;
    iVar11 = FUN_41c9f628(param_1);
    if (iVar11 == 0) {
      return (int *)0x0;
    }
    iVar5 = FUN_41c9f628(param_1);
    if (iVar5 == 0) {
      return (int *)0x0;
    }
    local_1c = (int *)FUN_41c9db84(param_1,0x2b,iVar11,iVar5);
    break;
  case 0x4f:
    *(byte **)(param_1 + 0xc) = pbVar18 + 1;
    uVar6 = FUN_41c9f628(param_1);
    local_1c = (int *)FUN_41c9db84(param_1,0x24,uVar6,0);
    break;
  case 0x50:
    *(byte **)(param_1 + 0xc) = pbVar18 + 1;
    uVar6 = FUN_41c9f628(param_1);
    local_1c = (int *)FUN_41c9db84(param_1,0x22,uVar6,0);
    break;
  case 0x52:
    *(byte **)(param_1 + 0xc) = pbVar18 + 1;
    uVar6 = FUN_41c9f628(param_1);
    local_1c = (int *)FUN_41c9db84(param_1,0x23,uVar6,0);
    break;
  case 0x53:
    uVar13 = (uint)pbVar18[1];
    bVar21 = 0x5e < uVar13;
    if (uVar13 != 0x5f) {
      bVar21 = 8 < uVar13 - 0x30;
    }
    if ((bVar21 && (uVar13 != 0x5f && uVar13 - 0x30 != 9)) && (0x19 < uVar13 - 0x41)) {
      local_1c = (int *)FUN_41c9f2b0(param_1);
      if (local_1c == (int *)0x0) {
        return (int *)0x0;
      }
      if (*local_1c == 0x18) {
        return local_1c;
      }
      goto LAB_41c9f7cc;
    }
    local_1c = (int *)FUN_41c9dfb0(param_1,0);
    if (**(char **)(param_1 + 0xc) != 'I') {
      return local_1c;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
LAB_41c9f876:
    piVar3 = local_1c;
    uVar6 = FUN_41c9ec94(param_1);
LAB_41c9f87c:
    local_1c = (int *)FUN_41c9db84(param_1,4,piVar3,uVar6);
    break;
  case 0x54:
    piVar3 = (int *)FUN_41c9de60(param_1);
    pbVar18 = *(byte **)(param_1 + 0xc);
    local_1c = piVar3;
    if (*pbVar18 == 0x49) {
      if (*(int *)(param_1 + 0x34) == 0) {
        if (piVar3 == (int *)0x0) {
          return (int *)0x0;
        }
        iVar11 = *(int *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x24) <= iVar11) {
          return (int *)0x0;
        }
        *(int **)(*(int *)(param_1 + 0x1c) + iVar11 * 4) = piVar3;
        *(int *)(param_1 + 0x20) = iVar11 + 1;
        uVar6 = 0;
        if (*pbVar18 - 0x49 < 2) {
          *(byte **)(param_1 + 0xc) = pbVar18 + 1;
          goto LAB_41c9f876;
        }
        goto LAB_41c9f87c;
      }
      *(byte **)(param_1 + 0xc) = pbVar18 + 1;
      uVar20 = *(undefined4 *)(param_1 + 0x14);
      uVar19 = *(undefined4 *)(param_1 + 0x20);
      uVar16 = *(undefined4 *)(param_1 + 0x2c);
      uVar6 = FUN_41c9ec94(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        if (local_1c == (int *)0x0) {
          return (int *)0x0;
        }
        iVar11 = *(int *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x24) <= iVar11) {
          return (int *)0x0;
        }
        *(int **)(*(int *)(param_1 + 0x1c) + iVar11 * 4) = local_1c;
        *(int *)(param_1 + 0x20) = iVar11 + 1;
        local_1c = (int *)FUN_41c9db84(param_1,4,local_1c,uVar6);
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = uVar16;
        *(byte **)(param_1 + 0xc) = pbVar18;
        *(undefined4 *)(param_1 + 0x14) = uVar20;
        *(undefined4 *)(param_1 + 0x20) = uVar19;
      }
    }
    break;
  case 0x55:
    *(byte **)(param_1 + 0xc) = pbVar18 + 1;
    piVar3 = (int *)FUN_41c9de9c(param_1);
    local_1c = piVar3;
    if (**(char **)(param_1 + 0xc) == 'I') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar6 = FUN_41c9ec94(param_1);
      local_1c = (int *)FUN_41c9db84(param_1,4,piVar3,uVar6);
    }
    uVar6 = FUN_41c9f628(param_1);
    local_1c = (int *)FUN_41c9db84(param_1,0x21,uVar6,local_1c);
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
    iVar5 = *(int *)(param_1 + 0x14);
    iVar11 = (*pbVar18 - 0x61) * 0x14;
    if (iVar5 < *(int *)(param_1 + 0x18)) {
      iVar17 = *(int *)(param_1 + 0x10);
      iVar12 = *(int *)(&DAT_41d626dc + iVar11);
      piVar3 = (int *)(iVar17 + iVar5 * 0x10);
      iVar7 = *(int *)(param_1 + 0x2c);
      piVar3[1] = 0;
      *(int *)(param_1 + 0x14) = iVar5 + 1;
      *(undefined4 *)(iVar17 + iVar5 * 0x10) = 0x27;
      piVar3[2] = (int)(&UNK_41d626d8 + iVar11);
      *(byte **)(param_1 + 0xc) = pbVar18 + 1;
      *(int *)(param_1 + 0x2c) = iVar7 + iVar12;
      return piVar3;
    }
LAB_41c9fde6:
    local_1c = (int *)0x0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41c9fdec);
    (*pcVar1)();
  case 0x75:
    *(byte **)(param_1 + 0xc) = pbVar18 + 1;
    uVar6 = FUN_41c9de9c(param_1);
    local_1c = (int *)FUN_41c9db84(param_1,0x28,uVar6,0);
  }
LAB_41c9f7c8:
  if (local_1c != (int *)0x0) {
LAB_41c9f7cc:
    iVar11 = *(int *)(param_1 + 0x20);
    if (iVar11 < *(int *)(param_1 + 0x24)) {
      *(int **)(*(int *)(param_1 + 0x1c) + iVar11 * 4) = local_1c;
      *(int *)(param_1 + 0x20) = iVar11 + 1;
      return local_1c;
    }
  }
switchD_41c9f646_caseD_3a:
  return (int *)0x0;
}
