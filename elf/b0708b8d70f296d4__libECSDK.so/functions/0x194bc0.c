// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019edfc、strlen、FUN_0019b3d8，使用字符串 "application/octet-stream"，并访问全局量 DAT_003624ec，按多分支选择处理路径。
// 名称：FUN_00194bc0
// 地址：0x194bc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00194bc0(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  bool bVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  code *pcVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  char *pcVar20;
  bool bVar21;
  undefined4 uVar22;
  int iVar23;
  char *pcVar24;
  int iVar25;
  char *local_3c;
  int local_8;
  undefined4 uStack_4;

  piVar18 = &local_8;
  local_8 = param_3;
  uStack_4 = param_4;
  piVar1 = (int *)(*DAT_003624ec)(1,0x48);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  iVar25 = 0;
  bVar21 = false;
  piVar17 = (int *)0x0;
  piVar14 = piVar1;
LAB_00194c0a:
  while( true ) {
    bVar6 = bVar21;
    if (piVar17 == (int *)0x0) {
      bVar6 = false;
    }
    if (!bVar6) break;
    iVar15 = *piVar17;
    iVar25 = piVar17[1];
    piVar17 = piVar17 + 2;
    if (iVar15 != 0x11) goto LAB_00194c28;
    bVar21 = false;
  }
  iVar15 = *piVar18;
  piVar18 = piVar18 + 1;
  if (iVar15 == 0x11) {
    local_3c = "application/octet-stream";
    pcVar24 = (char *)0x0;
    piVar18 = piVar1;
    iVar25 = 0;
    goto LAB_00194f14;
  }
LAB_00194c28:
  switch(iVar15) {
  case 1:
    goto switchD_00194c30_caseD_1;
  case 2:
    piVar14[10] = piVar14[10] | 4;
switchD_00194c30_caseD_1:
    if (*piVar14 == 0) {
      iVar15 = iVar25;
      if (!bVar21) {
        iVar15 = *piVar18;
        piVar18 = piVar18 + 1;
      }
      if (iVar15 == 0) goto LAB_001951c8;
      *piVar14 = iVar15;
      goto LAB_00194c0a;
    }
    break;
  case 3:
    if (piVar14[2] == 0) {
      iVar15 = iVar25;
      if (!bVar21) {
        iVar15 = *piVar18;
        piVar18 = piVar18 + 1;
      }
      piVar14[2] = iVar15;
      goto LAB_00194c0a;
    }
    break;
  case 4:
    goto switchD_00194c30_caseD_4;
  case 5:
    piVar14[10] = piVar14[10] | 8;
switchD_00194c30_caseD_4:
    if (piVar14[3] == 0) {
      iVar15 = iVar25;
      if (!bVar21) {
        iVar15 = *piVar18;
        piVar18 = piVar18 + 1;
      }
      if (iVar15 == 0) goto LAB_001951c8;
      piVar14[3] = iVar15;
      goto LAB_00194c0a;
    }
    break;
  case 6:
    iVar15 = iVar25;
    if (!bVar21) {
      iVar15 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    piVar14[6] = iVar15;
    piVar14[7] = 0;
    goto LAB_00194c0a;
  case 7:
    if ((piVar14[10] & 10U) == 0) {
      iVar15 = iVar25;
      if (!bVar21) {
        iVar15 = *piVar18;
        piVar18 = piVar18 + 1;
      }
      if (iVar15 == 0) goto LAB_001951c8;
      iVar15 = (*DAT_003624e8)();
      piVar14[3] = iVar15;
      if (iVar15 == 0) goto LAB_001951be;
      *(undefined1 *)(piVar14 + 4) = 1;
      piVar14[10] = piVar14[10] | 2;
      goto LAB_00194c0a;
    }
    break;
  case 8:
    if (bVar21) {
      uVar22 = 6;
      goto LAB_00194c76;
    }
    piVar17 = (int *)*piVar18;
    if (piVar17 == (int *)0x0) goto LAB_001951c8;
    piVar18 = piVar18 + 1;
    bVar21 = true;
    goto LAB_00194c0a;
  default:
    uVar22 = 4;
    goto LAB_00194c76;
  case 10:
    iVar15 = iVar25;
    if (!bVar21) {
      iVar15 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (piVar14[3] != 0) {
      if (-1 < piVar14[10] << 0x1f) break;
      if (iVar15 != 0) {
        iVar15 = (*DAT_003624e8)();
        if (iVar15 == 0) goto LAB_001951be;
        piVar19 = (int *)(*DAT_003624ec)(1,0x48);
        if (piVar19 == (int *)0x0) {
LAB_00194daa:
          uVar22 = 1;
          (*DAT_003624e0)(iVar15);
          goto LAB_00194c76;
        }
        iVar23 = piVar14[0x11];
        piVar19[3] = iVar15;
        piVar19[10] = 1;
        piVar19[0x11] = iVar23;
        piVar14[0x11] = (int)piVar19;
        *(undefined1 *)(piVar19 + 4) = 1;
        piVar14 = piVar19;
        goto LAB_00194c0a;
      }
LAB_001951c8:
      uVar22 = 3;
LAB_00194c76:
      pcVar16 = DAT_003624e0;
      piVar18 = piVar1;
      do {
        if ((char)piVar18[1] != '\0') {
          (*pcVar16)(*piVar18);
          pcVar16 = DAT_003624e0;
          *(undefined1 *)(piVar18 + 1) = 0;
          *piVar18 = 0;
        }
        if ((char)piVar18[4] != '\0') {
          (*pcVar16)(piVar18[3]);
          pcVar16 = DAT_003624e0;
          piVar18[3] = 0;
          *(undefined1 *)(piVar18 + 4) = 0;
        }
        if ((char)piVar18[9] != '\0') {
          (*pcVar16)(piVar18[8]);
          pcVar16 = DAT_003624e0;
          piVar18[8] = 0;
          *(undefined1 *)(piVar18 + 9) = 0;
        }
        if ((char)piVar18[0xe] != '\0') {
          (*pcVar16)(piVar18[0xd]);
          pcVar16 = DAT_003624e0;
          piVar18[0xd] = 0;
          *(undefined1 *)(piVar18 + 0xe) = 0;
        }
        piVar18 = (int *)piVar18[0x11];
      } while (piVar18 != (int *)0x0);
      goto LAB_00194cc2;
    }
    if (iVar15 == 0) goto LAB_001951c8;
    iVar15 = (*DAT_003624e8)();
    piVar14[3] = iVar15;
    if (iVar15 != 0) {
      *(undefined1 *)(piVar14 + 4) = 1;
      piVar14[10] = piVar14[10] | 1;
      goto LAB_00194c0a;
    }
    goto LAB_001951be;
  case 0xb:
  case 0x10:
    iVar15 = iVar25;
    if (!bVar21) {
      iVar15 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (piVar14[0xd] == 0) {
      iVar15 = (*DAT_003624e8)(iVar15);
      piVar14[0xd] = iVar15;
      if (iVar15 == 0) goto LAB_001951be;
      *(undefined1 *)(piVar14 + 0xe) = 1;
      goto LAB_00194c0a;
    }
    break;
  case 0xc:
    piVar14[10] = piVar14[10] | 0x30;
    if (piVar14[0xb] == 0) {
      iVar15 = iVar25;
      if (!bVar21) {
        iVar15 = *piVar18;
        piVar18 = piVar18 + 1;
      }
      if (iVar15 == 0) goto LAB_001951c8;
      piVar14[0xb] = iVar15;
      piVar14[3] = iVar15;
      goto LAB_00194c0a;
    }
    break;
  case 0xd:
    if (piVar14[0xc] == 0) {
      iVar15 = iVar25;
      if (!bVar21) {
        iVar15 = *piVar18;
        piVar18 = piVar18 + 1;
      }
      piVar14[0xc] = iVar15;
      goto LAB_00194c0a;
    }
    break;
  case 0xe:
    iVar15 = iVar25;
    if (!bVar21) {
      iVar15 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (piVar14[8] == 0) {
      if (iVar15 == 0) goto LAB_001951c8;
      iVar15 = (*DAT_003624e8)();
      piVar14[8] = iVar15;
      if (iVar15 != 0) {
        *(undefined1 *)(piVar14 + 9) = 1;
        goto LAB_00194c0a;
      }
    }
    else {
      if (-1 < piVar14[10] << 0x1f) break;
      if (iVar15 == 0) goto LAB_001951c8;
      iVar15 = (*DAT_003624e8)();
      if (iVar15 != 0) {
        piVar19 = (int *)(*DAT_003624ec)(1,0x48);
        if (piVar19 == (int *)0x0) goto LAB_00194daa;
        iVar23 = piVar14[0x11];
        piVar19[8] = iVar15;
        piVar19[10] = 1;
        piVar19[0x11] = iVar23;
        piVar14[0x11] = (int)piVar19;
        *(undefined1 *)(piVar19 + 9) = 1;
        piVar14 = piVar19;
        goto LAB_00194c0a;
      }
    }
LAB_001951be:
    uVar22 = 1;
    goto LAB_00194c76;
  case 0xf:
    iVar15 = iVar25;
    if (!bVar21) {
      iVar15 = *piVar18;
      piVar18 = piVar18 + 1;
    }
    if (piVar14[0x10] == 0) {
      piVar14[0x10] = iVar15;
      goto LAB_00194c0a;
    }
    break;
  case 0x13:
    piVar14[10] = piVar14[10] | 0x40;
    if (piVar14[0xf] == 0) {
      iVar15 = iVar25;
      if (!bVar21) {
        iVar15 = *piVar18;
        piVar18 = piVar18 + 1;
      }
      if (iVar15 == 0) goto LAB_001951c8;
      piVar14[0xf] = iVar15;
      piVar14[3] = iVar15;
      goto LAB_00194c0a;
    }
    break;
  case 0x14:
    piVar14[10] = piVar14[10] | 0x80;
    if (bVar21) {
      iVar23 = 0;
      iVar15 = iVar25;
    }
    else {
      piVar19 = (int *)((int)piVar18 + 7U & 0xfffffff8);
      piVar18 = piVar19 + 2;
      iVar23 = piVar19[1];
      iVar15 = *piVar19;
    }
    piVar14[6] = iVar15;
    piVar14[7] = iVar23;
    goto LAB_00194c0a;
  }
  uVar22 = 2;
  goto LAB_00194c76;
LAB_00194f14:
  do {
    pcVar20 = (char *)*piVar18;
    if ((((((pcVar20 == (char *)0x0) || (piVar18[3] == 0)) && (iVar25 == 0)) ||
         ((uVar5 = piVar18[10], piVar18[7] != 0 || piVar18[6] != 0 && ((int)(uVar5 << 0x1f) < 0))))
        || (((uVar5 & 9) == 9 || ((piVar18[0xb] == 0 && ((uVar5 & 0x30) == 0x30)))))) ||
       ((uVar5 & 10) == 10)) {
      uVar22 = 5;
LAB_001950ae:
      pcVar16 = DAT_003624e0;
      do {
        if ((char)piVar18[1] != '\0') {
          (*pcVar16)(*piVar18);
          pcVar16 = DAT_003624e0;
          *(undefined1 *)(piVar18 + 1) = 0;
          *piVar18 = 0;
        }
        if ((char)piVar18[4] != '\0') {
          (*pcVar16)(piVar18[3]);
          pcVar16 = DAT_003624e0;
          piVar18[3] = 0;
          *(undefined1 *)(piVar18 + 4) = 0;
        }
        if ((char)piVar18[9] != '\0') {
          (*pcVar16)(piVar18[8]);
          pcVar16 = DAT_003624e0;
          piVar18[8] = 0;
          *(undefined1 *)(piVar18 + 9) = 0;
        }
        if ((char)piVar18[0xe] != '\0') {
          (*pcVar16)(piVar18[0xd]);
          pcVar16 = DAT_003624e0;
          piVar18[0xd] = 0;
          *(undefined1 *)(piVar18 + 0xe) = 0;
        }
        piVar18 = (int *)piVar18[0x11];
      } while (piVar18 != (int *)0x0);
      goto LAB_00194cc2;
    }
    if (((uVar5 & 0x11) != 0) && (piVar18[8] == 0)) {
      if ((int)(uVar5 << 0x1b) < 0) {
        iVar15 = piVar18[0xd];
      }
      else {
        iVar15 = piVar18[3];
      }
      pcVar20 = (char *)FUN_0019edfc(iVar15);
      if ((pcVar20 == (char *)0x0) && (pcVar20 = pcVar24, pcVar24 == (char *)0x0)) {
        pcVar20 = local_3c;
      }
      iVar15 = (*DAT_003624e8)(pcVar20);
      piVar18[8] = iVar15;
      if (iVar15 != 0) {
        pcVar20 = (char *)*piVar18;
        *(undefined1 *)(piVar18 + 9) = 1;
        goto joined_r0x00195086;
      }
LAB_001950a2:
      uVar22 = 1;
      goto LAB_001950ae;
    }
joined_r0x00195086:
    if (pcVar20 == (char *)0x0) {
      uVar5 = piVar18[10];
      if (((uint)(piVar1 == piVar18) & (uVar5 ^ 4) >> 2) != 0) goto LAB_001950a2;
    }
    else {
      iVar15 = piVar18[2];
      if (iVar15 == 0) {
        uVar5 = piVar18[10];
        if (((uint)(piVar1 == piVar18) & (uVar5 ^ 4) >> 2) != 0) {
          sVar2 = strlen(pcVar20);
          iVar15 = sVar2 + 1;
LAB_00195164:
          iVar15 = FUN_0019b3d8(pcVar20,iVar15);
          *piVar18 = iVar15;
          if (iVar15 == 0) goto LAB_001950a2;
          uVar5 = piVar18[10];
          *(undefined1 *)(piVar18 + 1) = 1;
        }
      }
      else {
        if (*pcVar20 == '\0') {
LAB_0019517e:
          uVar22 = 3;
          goto LAB_001950ae;
        }
        pcVar7 = pcVar20;
        while (pcVar7 != pcVar20 + iVar15 + -1) {
          pcVar7 = pcVar7 + 1;
          if (*pcVar7 == '\0') goto LAB_0019517e;
        }
        uVar5 = piVar18[10];
        if (((uint)(piVar1 == piVar18) & (uVar5 ^ 4) >> 2) != 0) goto LAB_00195164;
      }
    }
    pcVar20 = (char *)piVar18[3];
    iVar15 = piVar18[6];
    iVar23 = piVar18[7];
    if (((uVar5 & 0x6b) == 0) && (pcVar20 != (char *)0x0)) {
      if (iVar15 == 0) {
        sVar2 = strlen(pcVar20);
        iVar15 = sVar2 + 1;
      }
      pcVar20 = (char *)FUN_0019b3d8(pcVar20,iVar15);
      piVar18[3] = (int)pcVar20;
      if (pcVar20 == (char *)0x0) goto LAB_001950a2;
      uVar5 = piVar18[10];
      iVar15 = piVar18[6];
      iVar23 = piVar18[7];
      *(undefined1 *)(piVar18 + 4) = 1;
    }
    pcVar7 = (char *)*piVar18;
    sVar2 = piVar18[2];
    iVar8 = piVar18[0xb];
    iVar9 = piVar18[0xc];
    iVar10 = piVar18[8];
    iVar11 = piVar18[0x10];
    iVar12 = piVar18[0xd];
    iVar13 = piVar18[0xf];
    iVar3 = (*DAT_003624ec)(1,0x40);
    if (iVar3 == 0) goto LAB_001950a2;
    *(char **)(iVar3 + 4) = pcVar7;
    sVar4 = 0;
    if (pcVar7 != (char *)0x0) {
      if (sVar2 == 0) {
        sVar4 = strlen(pcVar7);
      }
      else {
        sVar4 = sVar2;
      }
    }
    *(size_t *)(iVar3 + 8) = sVar4;
    *(uint *)(iVar3 + 0x28) = uVar5 | 0x80;
    *(int *)(iVar3 + 0x14) = iVar8;
    *(char **)(iVar3 + 0xc) = pcVar20;
    *(int *)(iVar3 + 0x38) = iVar15;
    *(int *)(iVar3 + 0x3c) = iVar23;
    *(int *)(iVar3 + 0x18) = iVar9;
    *(int *)(iVar3 + 0x1c) = iVar10;
    *(int *)(iVar3 + 0x20) = iVar11;
    *(int *)(iVar3 + 0x2c) = iVar12;
    *(int *)(iVar3 + 0x30) = iVar13;
    if (iVar25 == 0) {
      piVar14 = (int *)*param_2;
      if ((int *)*param_2 == (int *)0x0) {
        piVar14 = param_1;
      }
      *piVar14 = iVar3;
      *param_2 = iVar3;
    }
    else {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar25 + 0x24);
      *(int *)(iVar25 + 0x24) = iVar3;
    }
    piVar14 = piVar18 + 8;
    piVar18 = (int *)piVar18[0x11];
    if ((char *)*piVar14 != (char *)0x0) {
      pcVar24 = (char *)*piVar14;
    }
    iVar25 = iVar3;
  } while (piVar18 != (int *)0x0);
  uVar22 = 0;
  pcVar16 = DAT_003624e0;
LAB_00194cc2:
  while( true ) {
    piVar1 = (int *)piVar1[0x11];
    (*pcVar16)();
    if (piVar1 == (int *)0x0) break;
    pcVar16 = DAT_003624e0;
  }
  return uVar22;
}
