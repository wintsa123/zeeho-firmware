// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000581c8、FUN_00057840、FUN_0008b864、FUN_00055e4c、SBORROW4，使用字符串 "or null"，并访问全局量 DAT_000d9b80，根据条件分支处理。
// 名称：FUN_00058e18
// 地址：0x58e18
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

char * FUN_00058e18(char *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                   uint param_7)

{
  code *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  char cVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  char *pcVar17;
  int iVar18;
  char *pcVar19;
  char *pcVar20;
  int iVar21;
  char *pcVar22;
  int iVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int local_2c [2];

  uVar2 = DAT_000d9b80;
  if (param_4 - 0xdU < 2) {
    for (pcVar4 = param_1; cVar13 = *pcVar4, cVar13 != '\0'; pcVar4 = pcVar4 + 1) {
      if (cVar13 == '/') {
        *pcVar4 = '\0';
        goto LAB_00058e48;
      }
      if ((cVar13 == -0x7f) && (pcVar4[1] != '\0')) {
        pcVar4 = pcVar4 + 1;
      }
    }
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = (char *)0x0;
  }
LAB_00058e48:
  if (param_4 - 4U < 2) {
    uVar9 = 2;
  }
  else if (param_4 == 0xc) {
    uVar9 = 2;
  }
  else {
    uVar9 = 0x12;
  }
  FUN_000581c8(param_1,uVar9);
  local_2c[0] = -1;
  if (pcVar4 != (char *)0x0) {
    local_2c[0] = (int)DAT_000d9b94 - (*(int *)(DAT_000d9ac4 + 4) + param_3);
    DAT_000d9b94 = (char *)FUN_00057840(0x2f);
    FUN_000581c8(pcVar4 + 1,2);
    *pcVar4 = '/';
  }
  param_7 = param_7 & 0x11;
  pcVar4 = (char *)FUN_00057840(0,DAT_000d9b94);
  iVar10 = DAT_000d9ac4;
  iVar23 = *(int *)(DAT_000d9ac4 + 4);
  pcVar15 = (char *)(iVar23 + param_5);
  DAT_000d9b80 = uVar2;
  DAT_000d9b94 = pcVar4;
  if (param_4 == 0xc) {
    pcVar4 = (char *)(iVar23 + param_3);
    puVar5 = (undefined1 *)FUN_0008b864(pcVar4,0x3a);
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0;
    }
    uVar25 = FUN_00055e4c(pcVar4);
    iVar10 = (int)((ulonglong)uVar25 >> 0x20);
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0x3a;
    }
    uVar16 = (param_3 - param_5) - 1;
    if (param_7 != 0) {
      for (pcVar17 = pcVar15; pcVar17 < pcVar4 + -1; pcVar17 = pcVar17 + 1) {
        if (*pcVar17 == -0x7f) {
          pcVar17 = pcVar17 + 1;
          uVar16 = uVar16 - 1;
        }
      }
    }
    cVar13 = *(char *)(iVar23 + param_3);
    do {
      pcVar4 = pcVar4 + 1;
      if (cVar13 == ':') {
        uVar26 = FUN_00055e4c();
        iVar23 = (int)((ulonglong)uVar26 >> 0x20);
        bVar24 = (uint)uVar26 < 0x80000000;
        if ((int)((iVar23 + 1) - (uint)bVar24) < 0 !=
            (SBORROW4(iVar23,-1) != SBORROW4(iVar23 + 1,(uint)bVar24))) {
          uVar26 = 0xffffffff80000000;
        }
        iVar23 = (int)((ulonglong)uVar26 >> 0x20);
        uVar11 = (uint)uVar26;
        if ((int)(-(uint)(0x7fffffff < uVar11) - iVar23) < 0 !=
            (SBORROW4(0,iVar23) != SBORROW4(-iVar23,(uint)(0x7fffffff < uVar11)))) {
          uVar11 = 0x7fffffff;
        }
        goto LAB_00058fa8;
      }
      cVar13 = *pcVar4;
    } while (cVar13 != '\0');
    uVar11 = uVar16;
LAB_00058fa8:
    bVar24 = (uint)uVar25 < 0x80000000;
    if ((int)((iVar10 + 1) - (uint)bVar24) < 0 !=
        (SBORROW4(iVar10,-1) != SBORROW4(iVar10 + 1,(uint)bVar24))) {
      uVar25 = 0xffffffff80000000;
    }
    iVar10 = (int)((ulonglong)uVar25 >> 0x20);
    uVar6 = (uint)uVar25;
    if ((int)(-(uint)(0x7fffffff < uVar6) - iVar10) < 0 !=
        (SBORROW4(0,iVar10) != SBORROW4(-iVar10,(uint)(0x7fffffff < uVar6)))) {
      uVar6 = 0x7fffffff;
    }
    if ((int)uVar6 < 0) {
      uVar6 = uVar16 + uVar6;
    }
    if (uVar6 < uVar16) {
      if ((int)uVar11 < 0) {
        uVar11 = uVar11 + (uVar16 - uVar6);
      }
    }
    else {
      uVar6 = 0;
      uVar11 = 0;
    }
    pcVar4 = pcVar15;
    if (uVar16 - uVar6 <= uVar11) {
      uVar11 = uVar16 - uVar6;
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      if ((param_7 != 0) && (*pcVar4 == -0x7f)) {
        pcVar4 = pcVar4 + 1;
      }
      pcVar4 = pcVar4 + 1;
    }
    for (; uVar11 != 0; uVar11 = uVar11 - 1) {
      pcVar17 = pcVar15;
      if ((param_7 != 0) && (*pcVar4 == -0x7f)) {
        pcVar17 = pcVar15 + 1;
        *pcVar15 = -0x7f;
        pcVar4 = pcVar4 + 1;
      }
      pcVar15 = pcVar17 + 1;
      *pcVar17 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    }
    *pcVar15 = '\0';
    DAT_000d9b94 = pcVar15;
    return pcVar15;
  }
  if (0xc < param_4) {
LAB_00059054:
    pcVar15 = (char *)0x0;
LAB_00059060:
    do {
      iVar18 = *(int *)(iVar10 + 4);
      DAT_000d9b94 = pcVar4 + (iVar18 - iVar23);
      pcVar17 = (char *)(iVar18 + param_5);
      pcVar19 = (char *)(iVar18 + param_3);
      if (param_7 == 0) {
        pcVar7 = pcVar17;
      }
      else {
        pcVar7 = (char *)FUN_00056ae0(pcVar17,9,0);
        if (pcVar17 != pcVar7) {
          pcVar17 = (char *)(*(int *)(iVar10 + 4) + param_5);
          pcVar19 = DAT_000d9b94;
        }
      }
      if (pcVar15 == (char *)0x0) {
        if (local_2c[0] < 0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = local_2c;
        }
      }
      else {
        piVar12 = (int *)0x0;
      }
      iVar18 = *(int *)(iVar10 + 4);
      pcVar22 = (char *)(iVar18 + param_3);
      FUN_00056ae0(pcVar22,2,piVar12);
      pcVar3 = DAT_000d9b94;
      if (1 < param_4 - 0xdU) {
        pcVar1 = FUN_000953ae;
        uVar16 = (int)(param_4 - 6U) >> 1;
        if ((param_4 - 6U & 1) == uVar16) {
          pcVar1 = FUN_000953f6;
        }
        pcVar4 = (char *)(*(pcVar1 + 1))(pcVar17,pcVar7,pcVar19 + -1,pcVar22,param_7,uVar16);
        if (pcVar4 == (char *)0x0) {
          return (char *)0x0;
        }
        pcVar15 = pcVar4;
        if (uVar16 != 0) {
          pcVar15 = pcVar17 + ((int)pcVar22 - (int)pcVar4) + -1;
          FUN_0008b2f8(pcVar17,pcVar4,(int)pcVar22 - (int)pcVar4);
        }
        *pcVar15 = '\0';
        DAT_000d9b94 = pcVar15;
        return pcVar15;
      }
      iVar14 = *(int *)(iVar10 + 4);
      if (pcVar15 == (char *)0x0) {
        if (local_2c[0] < 0) {
          pcVar15 = (char *)(DAT_000d9a5c + 0x3c);
        }
        else {
          pcVar15 = pcVar22 + local_2c[0] + 1;
          pcVar22[local_2c[0]] = '\0';
        }
      }
      if (*(char *)(iVar18 + param_3) == '\0') {
        return (char *)0x0;
      }
      pcVar20 = (char *)0x0;
      do {
        if (pcVar22 + -1 <= pcVar17) goto LAB_000591ba;
        while (pcVar8 = (char *)FUN_000953f6(pcVar17,pcVar7,pcVar19 + -1,pcVar22,param_7,1),
              pcVar8 == (char *)0x0) {
          iVar18 = *(int *)(iVar10 + 4);
          do {
            DAT_000d9b94 = (char *)FUN_00057840(*pcVar17,DAT_000d9b94);
            if ((param_7 != 0) && (*pcVar17 == -0x7f)) {
              pcVar8 = pcVar17 + 1;
              pcVar17 = pcVar17 + 1;
              DAT_000d9b94 = (char *)FUN_00057840(*pcVar8,DAT_000d9b94);
              pcVar20 = pcVar20 + 1;
            }
            if (*(int *)(iVar10 + 4) != iVar18) goto LAB_00059060;
            pcVar17 = pcVar17 + 1;
            pcVar20 = pcVar20 + 1;
            if (pcVar22 + -1 <= pcVar17) goto LAB_000591ba;
            pcVar7 = pcVar7 + 1;
          } while (*pcVar22 == '*');
        }
        if (param_4 == 0xe) {
          for (; pcVar17 < pcVar8; pcVar17 = pcVar17 + 1) {
            if ((param_7 != 0) && (*pcVar17 == -0x7f)) {
              pcVar17 = pcVar17 + 1;
            }
            pcVar7 = pcVar7 + 1;
          }
        }
        else {
          pcVar17 = pcVar8;
        }
        pcVar8 = pcVar15 + -1;
        while( true ) {
          pcVar8 = pcVar8 + 1;
          if (*pcVar8 == '\0') break;
          iVar18 = *(int *)(iVar10 + 4);
          if ((param_7 != 0) && (*pcVar8 == '\\')) {
            pcVar20 = pcVar20 + 1;
            DAT_000d9b94 = (char *)FUN_00057840(0x81,DAT_000d9b94);
          }
          DAT_000d9b94 = (char *)FUN_00057840(*pcVar8,DAT_000d9b94);
          if (*(int *)(iVar10 + 4) != iVar18) goto LAB_00059060;
          pcVar20 = pcVar20 + 1;
        }
      } while (param_4 != 0xd);
      iVar18 = (int)pcVar20 - (int)pcVar17;
      do {
        pcVar20 = pcVar17 + iVar18;
        if (*pcVar17 == '\0') {
LAB_000591ba:
          FUN_00057840(0,DAT_000d9b94);
          pcVar4 = (char *)(*(int *)(iVar10 + 4) + param_5);
          FUN_0008b2f8(pcVar4,pcVar3 + (*(int *)(iVar10 + 4) - iVar14),pcVar20 + 1);
          DAT_000d9b94 = pcVar20 + (int)pcVar4;
          return pcVar4;
        }
        iVar21 = *(int *)(iVar10 + 4);
        DAT_000d9b94 = (char *)FUN_00057840(*pcVar17,DAT_000d9b94);
        pcVar17 = pcVar17 + 1;
      } while (*(int *)(iVar10 + 4) == iVar21);
    } while( true );
  }
  if (param_4 != 4) {
    if (param_4 == 5) {
      FUN_000955e2(param_2,pcVar15);
      DAT_000d9b94 = pcVar15;
      return pcVar15;
    }
    goto LAB_00059054;
  }
  pcVar4 = (char *)(DAT_000d9a5c + 0x3c);
  if (pcVar15 != (char *)0x0) {
    if (*param_1 != -0x7d) goto LAB_00058f2c;
    if ((param_6 & 0x10) != 0) {
      pcVar4 = " or null";
    }
  }
  pcVar15 = "parameter not set";
LAB_00058f2c:
                    /* WARNING: Subroutine does not return */
  FUN_00055e24("%.*s: %s%s",param_1 + (-1 - param_2),param_2,pcVar15,pcVar4);
}
