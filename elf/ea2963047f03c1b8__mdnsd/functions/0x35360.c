// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003345c、size、FUN_0003debc、FUN_00031332，使用字符串 "%02X:%02X:%02X:%02X:%02X:%02X"，并访问全局量 LAB_00035382，按多分支选择处理路径。
// 名称：FUN_00035360
// 地址：0x35360
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

byte * FUN_00035360(byte *param_1,int param_2,byte *param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  char extraout_r1;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  char cVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  byte *local_27c;
  int local_278;
  int local_270;
  byte *local_26c;
  int local_264;
  uint local_260;
  undefined1 auStack_254 [256];
  byte local_154;
  byte abStack_153 [253];
  byte abStack_56 [45];
  byte local_29 [5];

  pbVar18 = (byte *)0x0;
  if (param_2 != 0) {
    pbVar10 = (byte *)(param_2 + -1);
    if (pbVar10 != (byte *)0x0) {
      bVar1 = *param_3;
      pbVar18 = (byte *)0x0;
      local_26c = param_3;
LAB_00035382:
      if (bVar1 != 0) {
        if (bVar1 == 0x25) {
          iVar12 = 0;
          cVar9 = '\0';
          iVar20 = 0;
          uVar2 = 0;
          local_278 = 0;
          do {
            pbVar6 = local_26c + 1;
            uVar19 = (uint)local_26c[1];
            if (uVar19 == 0x2d) {
              uVar2 = 1;
            }
            else if (uVar19 == 0x2b) {
              iVar20 = 1;
            }
            else if (uVar19 == 0x20) {
              iVar12 = 0x20;
            }
            else if (uVar19 == 0x23) {
              cVar9 = cVar9 + '\x01';
            }
            else {
              if (uVar19 != 0x30) goto code_r0x00035404;
              local_278 = 1;
            }
            local_26c = pbVar6;
          } while( true );
        }
        *param_1 = bVar1;
        pbVar18 = pbVar18 + 1;
        param_1 = param_1 + 1;
        if (pbVar18 < pbVar10) goto LAB_00035ad6;
      }
      goto LAB_0003539c;
    }
    pbVar18 = (byte *)0x0;
LAB_0003539c:
    *param_1 = 0;
  }
  return pbVar18;
code_r0x00035404:
  if (uVar19 == 0x2a) {
    local_27c = (byte *)*param_4;
    uVar19 = (uint)local_26c[2];
    pbVar6 = local_26c + 2;
    puVar15 = param_4 + 1;
    if ((int)local_27c < 0) {
      local_27c = (byte *)-(int)local_27c;
      uVar2 = 1;
      pbVar6 = local_26c + 2;
    }
  }
  else {
    local_27c = (byte *)0x0;
    while (puVar15 = param_4, uVar19 - 0x30 < 10) {
      local_27c = (byte *)((int)local_27c * 10 + uVar19 + -0x30);
      pbVar6 = pbVar6 + 1;
      uVar19 = (uint)*pbVar6;
    }
  }
  if (uVar19 == 0x2e) {
    uVar19 = (uint)pbVar6[1];
    if (uVar19 == 0x2a) {
      puVar14 = puVar15 + 1;
      pbVar16 = (byte *)*puVar15;
      pbVar6 = pbVar6 + 2;
      uVar19 = (uint)*pbVar6;
    }
    else {
      pbVar6 = pbVar6 + 1;
      pbVar16 = (byte *)0x0;
      while (puVar14 = puVar15, uVar19 - 0x30 < 10) {
        pbVar6 = pbVar6 + 1;
        pbVar16 = (byte *)((int)pbVar16 * 10 + uVar19 + -0x30);
        uVar19 = (uint)*pbVar6;
      }
    }
    local_264 = 1;
    puVar15 = puVar14;
  }
  else {
    pbVar16 = (byte *)0x0;
    local_264 = 0;
  }
  uVar3 = uVar2 | iVar20 << 1;
  uVar13 = local_264 << 3;
  local_260 = uVar3 | uVar13;
  if (uVar2 != 0) {
    local_278 = 0;
  }
  local_270 = 0;
  while( true ) {
    local_26c = pbVar6;
    if (0x78 < uVar19) break;
    if (0x57 < uVar19) {
      switch(uVar19) {
      case 0x61:
        param_4 = puVar15 + 1;
        piVar8 = (int *)*puVar15;
        if (piVar8 == (int *)0x0) {
          pbVar6 = (byte *)0x6415a;
          pbVar4 = (byte *)0x8;
        }
        else {
          if (cVar9 == '\0') {
            if (pbVar16 == (byte *)0x6) {
              pbVar4 = (byte *)FUN_0003345c(&local_154,300,"%02X:%02X:%02X:%02X:%02X:%02X",
                                            (char)*piVar8,*(undefined1 *)((int)piVar8 + 1),
                                            *(undefined1 *)((int)piVar8 + 2),
                                            *(undefined1 *)((int)piVar8 + 3),(char)piVar8[1],
                                            *(undefined1 *)((int)piVar8 + 5));
            }
            else {
              if (pbVar16 == (byte *)0x10) goto LAB_000358a6;
              if (pbVar16 == (byte *)0x4) goto LAB_00035888;
              pbVar4 = (byte *)FUN_0003345c(&local_154,300,"%s",
                                            "<< ERROR: Must specify address size (i.e. %.4a=IPv4, %.6a=Ethernet, %.16a=IPv6) >>"
                                           );
            }
          }
          else if (*piVar8 == 4) {
            piVar8 = piVar8 + 1;
LAB_00035888:
            pbVar4 = (byte *)FUN_0003345c(&local_154,300,"%d.%d.%d.%d",(char)*piVar8,
                                          *(undefined1 *)((int)piVar8 + 1),
                                          *(undefined1 *)((int)piVar8 + 2),
                                          *(undefined1 *)((int)piVar8 + 3));
          }
          else if (*piVar8 == 6) {
            piVar8 = piVar8 + 1;
LAB_000358a6:
            pbVar4 = (byte *)FUN_0003345c(&local_154,300,
                                          "%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X"
                                          ,(char)*piVar8,*(undefined1 *)((int)piVar8 + 1),
                                          *(undefined1 *)((int)piVar8 + 2),
                                          *(undefined1 *)((int)piVar8 + 3),(char)piVar8[1],
                                          *(undefined1 *)((int)piVar8 + 5),
                                          *(undefined1 *)((int)piVar8 + 6),
                                          *(undefined1 *)((int)piVar8 + 7),(char)piVar8[2],
                                          *(undefined1 *)((int)piVar8 + 9),
                                          *(undefined1 *)((int)piVar8 + 10),
                                          *(undefined1 *)((int)piVar8 + 0xb),(char)piVar8[3],
                                          *(undefined1 *)((int)piVar8 + 0xd),
                                          *(undefined1 *)((int)piVar8 + 0xe),
                                          *(undefined1 *)((int)piVar8 + 0xf));
          }
          else {
            pbVar4 = (byte *)FUN_0003345c(&local_154,300,&DAT_0004dd19);
          }
          pbVar6 = &local_154;
        }
        goto LAB_000356c8;
      case 99:
        param_4 = puVar15 + 1;
        pbVar6 = local_29;
        pbVar4 = (byte *)0x1;
        local_29[0] = (byte)*puVar15;
        goto LAB_000356c8;
      case 100:
      case 0x69:
        uVar2 = *puVar15;
        local_260 = uVar3 | uVar13 | local_278 << 2 | local_270 << 4;
        if ((int)(local_260 << 0x1b) < 0) {
          uVar2 = (uint)(short)uVar2;
        }
        if ((int)uVar2 < 0) {
          uVar2 = -uVar2;
          iVar12 = 0x2d;
        }
        else if (iVar20 != 0) {
          iVar12 = 0x2b;
        }
        goto LAB_00035668;
      case 0x68:
        bVar1 = pbVar6[1];
        local_270 = 1;
        goto LAB_0003562c;
      case 0x6c:
        goto switchD_00035508_caseD_6c;
      case 0x6e:
        param_4 = puVar15 + 1;
        if ((int)((uVar3 | uVar13 | local_278 << 2 | local_270 << 4) << 0x1b) < 0) {
          *(short *)*puVar15 = (short)pbVar18;
        }
        else {
          *(byte **)*puVar15 = pbVar18;
        }
        goto LAB_00035ad6;
      case 0x6f:
        param_4 = puVar15 + 1;
        uVar2 = *puVar15;
        uVar19 = uVar3 | uVar13 | local_278 << 2;
        local_260 = uVar19 | local_270 << 4;
        if ((int)(local_260 << 0x1b) < 0) {
          uVar2 = uVar2 & 0xffff;
        }
        if (-1 < (int)(uVar19 << 0x1c)) {
          if (local_278 != 0) {
            pbVar16 = local_27c;
          }
          if (pbVar16 == (byte *)0x0) {
            pbVar16 = (byte *)0x1;
          }
        }
        pbVar6 = local_29 + 1;
        pbVar4 = (byte *)0x0;
        if ((byte *)0x12a < pbVar16) {
          pbVar16 = (byte *)0x12b;
        }
        for (; uVar2 != 0; uVar2 = uVar2 >> 3) {
          pbVar4 = pbVar4 + 1;
          pbVar6 = pbVar6 + -1;
          *pbVar6 = ((byte)uVar2 & 7) + 0x30;
        }
        if (((cVar9 != '\0') && (pbVar4 != (byte *)0x0)) && (*pbVar6 != 0x30)) {
          pbVar4 = pbVar4 + 1;
          pbVar6[-1] = 0x30;
          pbVar6 = pbVar6 + -1;
        }
        pbVar7 = pbVar6;
        while (pbVar6 + (int)pbVar4 + -(int)pbVar7 < pbVar16) {
          pbVar7 = pbVar7 + -1;
          *pbVar7 = 0x30;
        }
        iVar12 = (int)pbVar16 - (int)pbVar4;
        iVar20 = (int)pbVar4 - (int)pbVar16;
        if (pbVar16 < pbVar4) {
          iVar12 = 0;
          iVar20 = 0;
        }
        pbVar4 = pbVar4 + iVar12;
        pbVar6 = pbVar6 + iVar20;
        goto LAB_000356c8;
      case 0x70:
        pbVar16 = (byte *)0x8;
        local_264 = 1;
      case 0x58:
        pcVar5 = "0123456789ABCDEF";
LAB_00035592:
        param_4 = puVar15 + 1;
        uVar13 = *puVar15;
        uVar3 = uVar3 | local_278 << 2;
        uVar2 = uVar3 | local_264 << 3;
        local_260 = uVar2 | local_270 << 4;
        if ((int)(local_260 << 0x1b) < 0) {
          uVar13 = uVar13 & 0xffff;
        }
        if (-1 < (int)(uVar2 << 0x1c)) {
          if ((int)(uVar3 << 0x1d) < 0) {
            if (cVar9 == '\0') {
              pbVar16 = local_27c;
            }
            else {
              pbVar16 = local_27c + -2;
            }
          }
          if (pbVar16 == (byte *)0x0) {
            pbVar16 = (byte *)0x1;
          }
        }
        pbVar4 = (byte *)0x0;
        if ((byte *)0x12a < pbVar16) {
          pbVar16 = (byte *)0x12b;
        }
        pbVar6 = local_29 + 1;
        for (; uVar13 != 0; uVar13 = uVar13 >> 4) {
          pbVar4 = pbVar4 + 1;
          pbVar6 = pbVar6 + -1;
          *pbVar6 = pcVar5[uVar13 & 0xf];
        }
        pbVar7 = pbVar6;
        while (pbVar6 + (int)pbVar4 + -(int)pbVar7 < pbVar16) {
          pbVar7 = pbVar7 + -1;
          *pbVar7 = 0x30;
        }
        iVar12 = (int)pbVar16 - (int)pbVar4;
        iVar20 = (int)pbVar4 - (int)pbVar16;
        if (pbVar16 < pbVar4) {
          iVar12 = 0;
          iVar20 = 0;
        }
        pbVar4 = pbVar4 + iVar12;
        pbVar6 = pbVar6 + iVar20;
        if (cVar9 != '\0') {
          pbVar6[-1] = (byte)uVar19;
          pbVar6[-2] = 0x30;
          pbVar4 = pbVar4 + 2;
          pbVar6 = pbVar6 + -2;
        }
        goto LAB_000356c8;
      case 0x73:
        param_4 = puVar15 + 1;
        pbVar6 = (byte *)*puVar15;
        if (pbVar6 == (byte *)0x0) {
          pbVar6 = (byte *)0x64151;
          pbVar4 = (byte *)0x8;
          goto LAB_000359de;
        }
        if (cVar9 == '\x01') {
          pbVar4 = (byte *)(uint)*pbVar6;
          pbVar6 = pbVar6 + 1;
          goto LAB_000359de;
        }
        if (cVar9 == '\x02') {
          if (*pbVar6 == 0) {
            pbVar4 = abStack_153;
            local_154 = 0x2e;
          }
          else {
            pbVar4 = &local_154;
          }
          goto LAB_00035a30;
        }
        if (cVar9 != '\0') {
          pbVar4 = (byte *)0x0;
          goto LAB_000359de;
        }
        local_260 = uVar3 | uVar13 | local_278 << 2;
        pbVar7 = (byte *)0x0;
        if (-1 < (int)(local_260 << 0x1c)) {
          pbVar4 = (byte *)0x0;
          while( true ) {
            if (pbVar6[(int)pbVar4] == 0) break;
            pbVar4 = pbVar4 + 1;
          }
          goto LAB_000359de;
        }
        goto LAB_0003599e;
      case 0x75:
        uVar2 = *puVar15;
        iVar12 = local_270 << 4;
        local_260 = (uint)(byte)((byte)uVar3 | (byte)uVar13 | (byte)(local_278 << 2));
        if (local_270 != 0) {
          uVar2 = uVar2 & 0xffff;
          iVar12 = 0;
        }
LAB_00035668:
        param_4 = puVar15 + 1;
        iVar20 = local_260 << 0x1c;
        if (-1 < iVar20) {
          if ((int)(local_260 << 0x1d) < 0) {
            if (iVar12 == 0) {
              pbVar16 = local_27c;
            }
            else {
              pbVar16 = local_27c + -1;
            }
          }
          if (pbVar16 == (byte *)0x0) {
            pbVar16 = (byte *)0x1;
          }
        }
        pbVar6 = local_29 + 1;
        if ((byte *)0x12a < pbVar16) {
          pbVar16 = (byte *)0x12b;
        }
        pbVar4 = (byte *)0x0;
        for (; uVar2 != 0; uVar2 = uVar2 / 10) {
          FUN_0003debc(uVar2,10,iVar20);
          pbVar4 = pbVar4 + 1;
          iVar20 = uVar2 * -0x33333333;
          pbVar6 = pbVar6 + -1;
          *pbVar6 = extraout_r1 + 0x30;
        }
        pbVar7 = pbVar6;
        while (pbVar6 + (int)pbVar4 + -(int)pbVar7 < pbVar16) {
          pbVar7 = pbVar7 + -1;
          *pbVar7 = 0x30;
        }
        iVar20 = (int)pbVar16 - (int)pbVar4;
        iVar17 = (int)pbVar4 - (int)pbVar16;
        if (pbVar16 < pbVar4) {
          iVar20 = 0;
          iVar17 = 0;
        }
        pbVar4 = pbVar4 + iVar20;
        pbVar6 = pbVar6 + iVar17;
        if (iVar12 != 0) {
          pbVar6[-1] = (byte)iVar12;
          pbVar4 = pbVar4 + 1;
          pbVar6 = pbVar6 + -1;
        }
        goto LAB_000356c8;
      case 0x78:
        pcVar5 = "0123456789abcdef";
        goto LAB_00035592;
      }
      break;
    }
    if (uVar19 == 0x25) {
      pbVar6 = local_29 + 1;
      pbVar4 = (byte *)0x0;
      goto LAB_000354e2;
    }
    if (uVar19 != 0x4c) break;
switchD_00035508_caseD_6c:
    bVar1 = pbVar6[1];
LAB_0003562c:
    pbVar6 = pbVar6 + 1;
    uVar19 = (uint)bVar1;
  }
  pbVar4 = (byte *)FUN_0003345c(&local_154,300,"<<UNKNOWN FORMAT CONVERSION CODE %%%c>>",uVar19);
  pbVar6 = &local_154;
LAB_000354e2:
  pbVar18 = pbVar18 + 1;
  pbVar16 = param_1 + 1;
  *param_1 = (byte)uVar19;
  param_4 = puVar15;
  param_1 = pbVar16;
  if (pbVar10 <= pbVar18) goto LAB_0003539c;
  goto LAB_000356c8;
LAB_0003599e:
  if (pbVar16 == pbVar7) goto LAB_00035a10;
  if (pbVar6[(int)pbVar7] == 0) goto LAB_000359a6;
  pbVar7 = pbVar7 + 1;
  goto LAB_0003599e;
LAB_00035a10:
  pbVar7 = pbVar16;
LAB_000359a6:
  pbVar4 = pbVar7;
  while( true ) {
    if (pbVar4 == (byte *)0x0) break;
    pbVar11 = pbVar4 + -1;
    uVar2 = pbVar6[(int)pbVar11] & 0xc0;
    if (uVar2 != 0x80) {
      if (uVar2 == 0xc0) {
        if ((uint)((int)pbVar7 - (int)pbVar11) < 7) {
          if (((int)(uint)pbVar6[(int)pbVar11] >> ((uint)(pbVar11 + (7 - (int)pbVar7)) & 0xff) &
              0xffU) == 0xfe) {
            pbVar4 = pbVar7;
          }
          else {
            pbVar4 = pbVar11;
          }
        }
        else {
          pbVar4 = pbVar11;
        }
      }
      break;
    }
    pbVar4 = pbVar11;
  }
LAB_000359de:
  local_260 = local_260 & 0xcb | local_278 << 2;
  if (((int)(local_260 << 0x1c) < 0) && (pbVar16 < pbVar4)) {
    for (pbVar4 = pbVar16; (pbVar4 != (byte *)0x0 && ((pbVar6[(int)pbVar4] & 0xc0) == 0x80));
        pbVar4 = pbVar4 + -1) {
    }
  }
LAB_000356c8:
  if ((pbVar4 < local_27c) && (pbVar16 = param_1, -1 < (int)(local_260 << 0x1f))) {
    do {
      pbVar18 = pbVar18 + 1;
      param_1 = pbVar16 + 1;
      *pbVar16 = 0x20;
      if (pbVar10 <= pbVar18) goto LAB_0003539c;
      local_27c = local_27c + -1;
      pbVar16 = param_1;
    } while (local_27c != pbVar4);
  }
  pbVar16 = pbVar10 + -(int)pbVar18;
  if (pbVar16 < pbVar4) {
    for (; pbVar16 != (byte *)0x0; pbVar16 = pbVar16 + -1) {
      if ((pbVar6[(int)pbVar16] & 0xc0) != 0x80) goto LAB_00035724;
    }
  }
  else {
    pbVar16 = pbVar4;
LAB_00035724:
    pbVar4 = param_1 + -1;
    pbVar7 = pbVar6 + (int)pbVar16;
    for (; pbVar7 != pbVar6; pbVar6 = pbVar6 + 1) {
      pbVar4 = pbVar4 + 1;
      *pbVar4 = *pbVar6;
    }
    param_1 = param_1 + (int)pbVar16;
  }
  pbVar18 = pbVar18 + (int)pbVar16;
  if (pbVar10 <= pbVar18) goto LAB_0003539c;
  iVar12 = (int)pbVar16 - (int)param_1;
  while (param_1 + iVar12 < local_27c) {
    pbVar18 = pbVar18 + 1;
    pbVar6 = param_1 + 1;
    *param_1 = 0x20;
    param_1 = pbVar6;
    if (pbVar10 <= pbVar18) goto LAB_0003539c;
  }
LAB_00035ad6:
  bVar1 = local_26c[1];
  local_26c = local_26c + 1;
  goto LAB_00035382;
LAB_00035a30:
  uVar2 = (uint)*pbVar6;
  if (uVar2 == 0) goto LAB_00035a4a;
  pbVar7 = local_29 + (1 - (int)pbVar4);
  if (0x3f < uVar2) {
    iVar12 = FUN_0003345c(pbVar4,pbVar7,"<<INVALID LABEL LENGTH %u>>");
LAB_00035a48:
    pbVar4 = pbVar4 + iVar12;
    goto LAB_00035a4a;
  }
  if (abStack_56 <= pbVar4 + uVar2) {
    iVar12 = FUN_0003345c(pbVar4,pbVar7,"<<NAME TOO LONG>>");
    goto LAB_00035a48;
  }
  FUN_00031332(pbVar6,auStack_254,0x5c);
  iVar12 = FUN_0003345c(pbVar4,pbVar7,&DAT_0004de1d,auStack_254);
  pbVar6 = pbVar6 + *pbVar6 + 1;
  pbVar4 = pbVar4 + iVar12;
  goto LAB_00035a30;
LAB_00035a4a:
  pbVar4 = pbVar4 + -(int)&local_154;
  pbVar6 = &local_154;
  goto LAB_000359de;
}
