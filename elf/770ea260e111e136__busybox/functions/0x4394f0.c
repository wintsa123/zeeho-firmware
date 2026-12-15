// 功能：功能未能确认；可见对 memcpy、atoi 的调用。
// rea decompile_all
// name: FUN_004394f0
// address: 0x4394f0
// body: available
// range: 0x4394f0-0x43a30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_004394f0(ulong param_1,int param_2,byte *param_3,int param_4)

{
  bool bVar1;
  long lVar2;
  undefined1 *puVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  char *pcVar13;
  void *pvVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined2 *puVar17;
  long lVar18;
  long ************pppppppppppplVar19;
  long ***********ppppppppppplVar20;
  long **********pppppppppplVar21;
  int *piVar22;
  undefined1 *puVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  undefined2 *__n;
  undefined1 *__src;
  uint uVar27;
  byte *pbVar28;
  long ************pppppppppppplVar29;
  undefined1 auStack_140 [128];
  char local_40;
  char local_3f [7];
  long ***********local_38;
  char *local_30;
  int local_28 [10];
  
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  if (param_2 == 4) {
    local_28[0] = 1;
  }
  else {
    local_28[0] = param_2;
    if (param_2 != 1) goto LAB_0043955c;
  }
  local_28[1] = 4;
  local_28[2] = 0;
LAB_0043955c:
  piVar25 = local_28;
  bVar1 = false;
  iVar10 = 0;
  local_38 = (long ***********)0x0;
  __n = *(undefined2 **)(DAT_004be058 + 8);
  puVar23 = auStack_140 + 0x80;
LAB_00439594:
  __src = (undefined1 *)(param_1 & 0xffffffff);
  puVar3 = puVar23;
  if (&DAT_00000001 < param_3) {
    if ((int)param_1 == 0x101) {
      uVar12 = FUN_00438fd8();
      __src = (undefined1 *)(uVar12 & 0xffffffff);
    }
    if (param_4 != 0) {
      while ((int)__src == 9) {
        uVar12 = FUN_00438fd8();
        __src = (undefined1 *)(uVar12 & 0xffffffff);
      }
    }
    lVar2 = DAT_004be058;
    iVar24 = (int)__n - (int)*(undefined8 *)(DAT_004be058 + 8);
    pbVar28 = param_3;
    while( true ) {
      __n = (undefined2 *)FUN_004367fc(__src,__n);
      uVar7 = (uint)__src;
      if (*pbVar28 == 0) break;
      if (*pbVar28 != uVar7) goto LAB_00439b38;
      uVar12 = FUN_00438fd8();
      pbVar28 = pbVar28 + 1;
      __src = (undefined1 *)(uVar12 & 0xffffffff);
    }
    if (uVar7 == 0x100 || uVar7 == 10) {
      __src = (undefined1 *)0x100;
      *(int *)(PTR_DAT_004bdaf8 + 8) = *(int *)(PTR_DAT_004bdaf8 + 8) + 1;
      DAT_004bdfe8 = DAT_004bdfc8;
    }
    else {
LAB_00439b38:
      pvVar14 = (void *)(*(long *)(lVar2 + 8) + (long)iVar24 + 1);
      iVar26 = (int)__n - (int)pvVar14;
      if (iVar26 != 0) {
        __src = (undefined1 *)(ulong)*(byte *)((long)pvVar14 + -1);
        iVar26 = iVar26 - (uint)(0xff < (int)uVar7);
        if (iVar26 != 0) {
          lVar18 = -((long)(iVar26 + 1) + 0x1eU & 0xfffffffffffffff0);
          puVar3 = puVar23 + lVar18;
          pvVar14 = memcpy(puVar23 + lVar18,pvVar14,(long)iVar26);
          *(undefined1 *)((long)pvVar14 + (long)iVar26) = 0;
          FUN_00433334(pvVar14,0);
        }
      }
    }
    __n = (undefined2 *)(*(long *)(lVar2 + 8) + (long)iVar24);
  }
LAB_004397cc:
  lVar2 = DAT_004be058;
  uVar7 = (uint)__src;
  if ((ulong)(*(long *)(DAT_004be058 + 0x10) - (long)__n) < 4) {
    __n = (undefined2 *)FUN_00435fc4(4,__n);
  }
  iVar24 = *piVar25;
  uVar9 = FUN_004326e4(__src,iVar24);
  switch(uVar9) {
  case 0:
    break;
  case 1:
    goto switchD_0043981c_caseD_1;
  case 2:
    iVar24 = FUN_00438fd8();
    if (iVar24 == 0x100) {
      puVar17 = __n + 1;
      *__n = 0x5c81;
      FUN_00432558();
      __n = puVar17;
    }
    else {
      if (iVar24 != 10) {
        if (iVar24 == 0x24 && param_2 == 4) {
          *__n = 0x5c81;
          __n = __n + 1;
        }
        if ((*(byte *)(piVar25 + 1) >> 2 & 1) != 0) {
          if (iVar24 - 0x24U < 0x3d) {
            if ((0x1100000000000001U >> ((ulong)(iVar24 - 0x24U) & 0x3f) & 1) == 0)
            goto LAB_004398cc;
          }
          else {
            if (iVar24 == 0x22) {
              if (param_3 == (byte *)0x0) goto LAB_00439898;
LAB_004398c0:
              if (piVar25[2] != 0) goto LAB_00439898;
            }
            else {
LAB_004398cc:
              if (iVar24 == 0x7d) goto LAB_004398c0;
            }
            *__n = 0x5c81;
            __n = __n + 1;
          }
        }
LAB_00439898:
        puVar17 = __n + 1;
        *(undefined1 *)__n = 0x81;
        *(char *)((long)__n + 1) = (char)iVar24;
        goto LAB_004398ac;
      }
      FUN_0043a4a0();
    }
    goto switchD_0043981c_caseD_e;
  case 3:
    *piVar25 = 2;
    goto LAB_004398ec;
  case 4:
    *piVar25 = 1;
    *(byte *)(piVar25 + 1) = *(byte *)(piVar25 + 1) | 4;
LAB_00439914:
    if (piVar25[2] != 0) {
      *(byte *)(piVar25 + 1) = *(byte *)(piVar25 + 1) & 0xfe | *(byte *)(piVar25 + 1) & 1 ^ 1;
    }
LAB_004398ec:
    if (param_3 != (byte *)0x0) goto switchD_0043981c_caseD_e;
    *(undefined1 *)__n = 0x88;
    goto LAB_004398f8;
  case 5:
    if ((param_3 == (byte *)0x0) || (bVar1 = false, piVar25[2] != 0)) {
      if (piVar25[3] == 0) {
        *piVar25 = 0;
        *(byte *)(piVar25 + 1) = *(byte *)(piVar25 + 1) & 0xfb;
      }
      bVar1 = false;
      iVar10 = 1;
      if (uVar7 == 0x22) goto LAB_00439914;
      goto LAB_004398ec;
    }
    break;
  case 6:
    if ((DAT_004bdfc0 >> 3 & 1) == 0) {
      uVar7 = 1;
LAB_00439d74:
      pvVar14 = *(void **)(lVar2 + 8);
      __n = (undefined2 *)((long)__n - (long)pvVar14);
      if (__n == (undefined2 *)0x0) {
        __src = (undefined1 *)0x0;
      }
      else {
        lVar18 = -((ulong)(__n + 0xf) & 0xfffffffffffffff0);
        __src = puVar3 + lVar18;
        memcpy(puVar3 + lVar18,pvVar14,(size_t)__n);
        puVar3 = puVar3 + lVar18;
      }
      if (uVar7 != 0) {
        while( true ) {
          FUN_0043a3f8(DAT_004bdfe8,2);
          iVar24 = FUN_0043a4c4();
          if (iVar24 == 0x60) break;
          if (iVar24 < 0x61) {
            if (iVar24 == 10) {
              FUN_00432530();
              iVar24 = 10;
            }
            else if (iVar24 == 0x5c) {
              iVar24 = FUN_00438d00();
              if (iVar24 != 0x5c && iVar24 != 0x60) {
                if ((iVar24 == 0x24) ||
                   (((*(byte *)(piVar25 + 1) >> 2 & 1) != 0 && (iVar24 == 0x22))))
                goto LAB_00439de4;
                pvVar14 = (void *)FUN_004367fc(0x5c,pvVar14);
              }
              if (0xff < iVar24) goto LAB_0043a15c;
            }
          }
          else if (iVar24 - 0x100U < 2) {
LAB_0043a15c:
            pcVar13 = "EOF in backquote substitution";
            goto LAB_00439a4c;
          }
LAB_00439de4:
          pvVar14 = (void *)FUN_004367fc(iVar24,pvVar14);
        }
        lVar18 = FUN_004367fc(0,pvVar14);
        lVar18 = lVar18 - *(long *)(lVar2 + 8);
        if (lVar18 != 0) {
          FUN_00433ef4(lVar18);
          FUN_004332e0();
        }
      }
      ppppppppppplVar20 = local_38;
      pppppppppppplVar29 = &local_38;
      while (pppppppppppplVar19 = (long ************)ppppppppppplVar20,
            pppppppppppplVar19 != (long ************)0x0) {
        pppppppppppplVar29 = pppppppppppplVar19;
        ppppppppppplVar20 = *pppppppppppplVar19;
      }
      ppppppppppplVar20 = (long ***********)FUN_004350e0(0x10);
      uVar9 = DAT_004bdfc8;
      *pppppppppppplVar29 = ppppppppppplVar20;
      if (uVar7 == 0) {
        uVar9 = 0;
      }
      else {
        DAT_004bdfc8 = 0;
      }
      pppppppppplVar21 = (long **********)FUN_00439328(2);
      if (uVar7 == 0) {
        iVar24 = FUN_0043912c();
        if (iVar24 != 10) {
          FUN_00437560(10);
          goto LAB_0043a2b8;
        }
      }
      else {
        DAT_004bdfc8 = uVar9;
      }
      (*pppppppppppplVar29)[1] = pppppppppplVar21;
      if (uVar7 != 0) {
        FUN_0043325c();
        DAT_004bdff8 = 0;
      }
      while (*(undefined2 **)(lVar2 + 0x18) <= __n) {
LAB_0043a2b8:
        FUN_00435ee4();
      }
      puVar23 = *(undefined1 **)(lVar2 + 8);
      if (__src != (undefined1 *)0x0) {
        pvVar14 = memcpy(puVar23,__src,(size_t)__n);
        puVar23 = (undefined1 *)((long)pvVar14 + (long)__n);
      }
      *puVar23 = 0x84;
      __n = (undefined2 *)(puVar23 + 1);
    }
    else {
      puVar17 = (undefined2 *)((long)__n + 1);
      *(undefined1 *)__n = 0x60;
LAB_004398ac:
      iVar10 = 1;
      __n = puVar17;
    }
    goto switchD_0043981c_caseD_e;
  case 7:
    uVar8 = FUN_0043a4c4();
    uVar7 = DAT_004bdfc0 & 8;
    if (((DAT_004bdfc0 >> 3 & 1) != 0) || (0xff < (int)uVar8)) {
LAB_00439d2c:
      if ((*piVar25 == 1) || (uVar8 != 0x27)) {
        *(undefined1 *)__n = 0x24;
        __n = (undefined2 *)((long)__n + 1);
      }
      else {
        bVar1 = true;
      }
      FUN_00432558();
      goto switchD_0043981c_caseD_e;
    }
    if (uVar8 != 0x28 && uVar8 != 0x7b) {
      if (uVar8 != 0x5f) {
        if ((0x19 < ((uVar8 | 0x20) - 0x61 & 0xff)) &&
           ((0x1f < uVar8 - 0x21 || ((0xc1ff920dU >> (ulong)(uVar8 - 0x21 & 0x1f) & 1) == 0))))
        goto LAB_00439d2c;
        goto LAB_00439d5c;
      }
LAB_00439df8:
      iVar24 = *piVar25;
      *(undefined1 *)__n = 0x82;
      uVar16 = *(undefined8 *)(lVar2 + 8);
      puVar17 = __n + 1;
      if (uVar8 == 0x7b) {
        uVar8 = FUN_0043a4c4();
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      while (uVar11 = uVar8, uVar8 != 0x5f) {
        if (((uVar8 & 0xff | 0x20) - 0x61 & 0xff) < 0x1a) break;
        if (((uVar8 & 0xff) - 0x30 & 0xff) < 10) goto LAB_00439f0c;
        uVar11 = FUN_0043a4c4();
        bVar4 = uVar8 != 0x23;
        uVar27 = uVar8;
        uVar8 = uVar11;
        if (bVar4 || uVar7 != 0) {
LAB_00439fac:
          if ((0x1f < uVar27 - 0x21) || ((0xc1ff920dU >> (ulong)(uVar27 - 0x21 & 0x1f) & 1) == 0)) {
            if (uVar7 == 10) {
              uVar7 = 0;
            }
            goto LAB_00439fd0;
          }
          *(char *)(__n + 1) = (char)uVar27;
          puVar17 = (undefined2 *)((long)__n + 3);
          goto LAB_00439e7c;
        }
        if (uVar11 == 0x5f) {
          uVar7 = 10;
          break;
        }
        if ((9 < ((uVar11 & 0xff) - 0x30 & 0xff)) && (0x19 < ((uVar11 & 0xff | 0x20) - 0x61 & 0xff))
           ) {
          iVar26 = FUN_0043a4c4();
          if (uVar11 == 0x7d || iVar26 != 0x7d) {
            FUN_00432558();
            uVar7 = 0;
            uVar27 = 0x23;
          }
          else {
            uVar7 = 10;
            uVar8 = 0x7d;
            uVar27 = uVar11;
          }
          goto LAB_00439fac;
        }
        uVar7 = 10;
      }
      do {
        do {
          puVar17 = (undefined2 *)FUN_004367fc(uVar11,puVar17);
          uVar8 = FUN_0043a4c4();
          uVar11 = uVar8;
        } while (uVar8 == 0x5f);
      } while ((((uVar8 & 0xff) - 0x30 & 0xff) < 10) ||
              (((uVar8 & 0xff | 0x20) - 0x61 & 0xff) < 0x1a));
      goto LAB_00439e7c;
    }
LAB_00439d5c:
    if (uVar8 != 0x28) goto LAB_00439df8;
    iVar24 = FUN_0043a4c4();
    if (iVar24 != 0x28) {
      FUN_00432558();
      goto LAB_00439d74;
    }
    piVar22 = *(int **)(piVar25 + 6);
    puVar23 = puVar3;
    if (piVar22 == (int *)0x0) {
      puVar23 = puVar3 + -0x40;
      piVar22 = (int *)(puVar3 + -0x40);
    }
    piVar22[1] = 0;
    piVar22[2] = 0;
    piVar22[3] = 0;
    piVar22[4] = 0;
    *piVar22 = 3;
    piVar22[5] = 0;
    piVar22[6] = 0;
    piVar22[7] = 0;
    *(int **)(piVar22 + 8) = piVar25;
    *(int **)(piVar25 + 6) = piVar22;
    *(byte *)(piVar22 + 1) = *(byte *)(piVar22 + 1) | 4;
    *(undefined1 *)__n = 0x86;
    puVar3 = puVar23;
    piVar25 = piVar22;
    goto LAB_004398f8;
  case 8:
    if (((*(byte *)(piVar25 + 1) & 1) == 0) && (0 < piVar25[2])) {
      iVar24 = piVar25[2] + -1;
      piVar25[2] = iVar24;
      if ((iVar24 == 0) && ((*(byte *)(piVar25 + 1) >> 1 & 1) != 0)) {
        piVar25 = *(int **)(piVar25 + 8);
      }
      else if (0 < piVar25[3]) {
        piVar25[3] = piVar25[3] + -1;
      }
      uVar7 = 0x83;
    }
    break;
  case 9:
    iVar24 = piVar25[4] + 1;
LAB_004399bc:
    piVar25[4] = iVar24;
    break;
  case 10:
    if (0 < piVar25[4]) {
      iVar24 = piVar25[4] + -1;
      goto LAB_004399bc;
    }
    iVar24 = FUN_0043a4c4();
    if (iVar24 == 0x29) {
      uVar7 = 0x87;
      piVar25 = *(int **)(piVar25 + 8);
    }
    else {
      FUN_00432558();
    }
    break;
  case 0xb:
switchD_0043981c_caseD_b:
    if (*piVar25 == 3) {
      pcVar13 = "missing \'))\'";
    }
    else if ((*piVar25 == 0) || (param_3 != (byte *)0x0)) {
      if (piVar25[2] == 0) {
        *(undefined1 *)__n = 0;
        pcVar13 = *(char **)(lVar2 + 8);
        if (param_3 != (byte *)0x0) {
LAB_00439ac0:
          DAT_004bdde0 = (long *******)local_38;
          DAT_004bdff0 = iVar10;
          FUN_00433ef4((undefined1 *)((long)__n + (1 - (long)pcVar13)));
          DAT_004bdf20 = pcVar13;
          DAT_004bdfe0 = 3;
          return;
        }
        uVar7 = (uint)__src;
        if (((((uVar7 & 0xfffffffd) != 0x3c) && (uVar7 != 0x13e)) || (iVar10 != 0)) ||
           (iVar24 = FUN_00432264(pcVar13), iVar24 == 0)) {
          FUN_00432558();
          goto LAB_00439ac0;
        }
        if (*pcVar13 == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = atoi(pcVar13);
        }
        puVar15 = (undefined4 *)FUN_004350e0(0x28);
        if (uVar7 == 0x3e) {
          puVar15[4] = 1;
          iVar24 = FUN_0043a4c4();
          if (iVar24 == 0x3e) {
            uVar9 = 0x15;
          }
          else if (iVar24 == 0x7c) {
            uVar9 = 0x12;
          }
          else {
            if (iVar24 != 0x26) {
              uVar9 = 0x10;
LAB_00439c10:
              *puVar15 = uVar9;
              goto LAB_00439c14;
            }
            uVar9 = 0x16;
          }
        }
        else if (uVar7 == 0x13e) {
          puVar15[4] = 1;
          FUN_00438d00();
          uVar9 = 0x11;
        }
        else {
          iVar24 = FUN_0043a4c4();
          if (iVar24 == 0x3c) {
            puVar15 = (undefined4 *)FUN_004350e0(0x20);
            *puVar15 = 0x18;
            DAT_004bdeb0 = FUN_004350e0(0x20);
            *(undefined4 **)(DAT_004bdeb0 + 8) = puVar15;
            iVar24 = FUN_0043a4c4();
            if (iVar24 == 0x2d) {
              *(undefined4 *)(DAT_004bdeb0 + 0x18) = 1;
              goto LAB_00439c9c;
            }
LAB_00439c14:
            FUN_00432558();
            goto LAB_00439c9c;
          }
          if (iVar24 == 0x3e) {
            uVar9 = 0x14;
          }
          else {
            if (iVar24 != 0x26) {
              uVar9 = 0x13;
              goto LAB_00439c10;
            }
            uVar9 = 0x17;
          }
        }
        *puVar15 = uVar9;
LAB_00439c9c:
        if (-1 < iVar10) {
          puVar15[4] = iVar10;
        }
        DAT_004bdf18 = puVar15;
        DAT_004bdfe0 = 2;
        return;
      }
      pcVar13 = "missing \'}\'";
    }
    else {
      pcVar13 = "unterminated quoted string";
    }
LAB_00439a4c:
    uVar7 = (uint)__src;
    FUN_00434134(pcVar13);
LAB_00439a50:
    if (uVar7 != 0x101) break;
    goto switchD_0043981c_caseD_e;
  case 0xc:
    if (uVar7 == 0x5c && bVar1) {
      uVar7 = FUN_00438d00();
      local_30 = strchr("nrbtfavx\\01234567",uVar7);
      if (local_30 == (char *)0x0) {
        if (uVar7 == 0x27 || uVar7 == 0x22) {
          if (uVar7 == 0) goto switchD_0043981c_caseD_e;
        }
        else {
LAB_00439770:
          uVar7 = uVar7 | 0x100;
        }
        if ((uVar7 >> 8 & 1) != 0) {
          uVar7 = uVar7 & 0xff;
          if ((param_3 == (byte *)0x0) || (puVar17 = __n, (*(byte *)(piVar25 + 1) >> 2 & 1) != 0)) {
            puVar17 = (undefined2 *)((long)__n + 1);
            *(undefined1 *)__n = 0x81;
          }
          __n = (undefined2 *)((long)puVar17 + 1);
          *(undefined1 *)puVar17 = 0x5c;
        }
      }
      else {
        local_40 = (char)uVar7;
        local_30 = &local_40;
        if (((uVar7 & 0xff) - 0x30 & 0xff) < 8) {
          iVar24 = 3;
          do {
            cVar5 = FUN_00438d00();
            pcVar13 = local_30 + 1;
            local_30 = local_30 + 1;
            *pcVar13 = cVar5;
            if (7 < (byte)(cVar5 - 0x30U)) break;
            iVar24 = iVar24 + -1;
          } while (iVar24 != 0);
          FUN_00432558();
        }
        else if (uVar7 == 0x78) {
          iVar24 = 3;
          do {
            bVar6 = FUN_00438d00();
            pbVar28 = (byte *)(local_30 + 1);
            local_30 = local_30 + 1;
            *pbVar28 = bVar6;
            if ((9 < (byte)(bVar6 - 0x30)) && (5 < (byte)((bVar6 | 0x20) + 0x9f)))
            goto LAB_00439764;
            iVar24 = iVar24 + -1;
          } while (iVar24 != 0);
          iVar24 = 0;
LAB_00439764:
          FUN_00432558();
          if (iVar24 == 3) goto LAB_00439770;
        }
        else {
          local_30 = local_3f;
        }
        *local_30 = '\0';
        local_30 = &local_40;
        uVar8 = FUN_00481ff8();
        uVar7 = uVar8 & 0xff;
        if ((uVar8 & 0xff) == 0) goto switchD_0043981c_caseD_e;
      }
    }
    if (((param_3 == (byte *)0x0) || ((*(byte *)(piVar25 + 1) >> 2 & 1) != 0)) || (piVar25[2] != 0))
    {
      *(undefined1 *)__n = 0x81;
      __n = (undefined2 *)((long)__n + 1);
    }
    break;
  default:
    if (piVar25[2] == 0) {
      if (uVar7 == 0x26) {
        iVar24 = FUN_00438d00();
        uVar7 = 0x26;
        if (iVar24 == 0x3e) {
          uVar7 = 0x13e;
        }
        __src = (undefined1 *)(ulong)uVar7;
        FUN_00432558();
      }
      goto switchD_0043981c_caseD_b;
    }
    goto LAB_00439a50;
  case 0xe:
    goto switchD_0043981c_caseD_e;
  }
  *(char *)__n = (char)uVar7;
LAB_004398f8:
  __n = (undefined2 *)((long)__n + 1);
  goto switchD_0043981c_caseD_e;
LAB_00439f0c:
  do {
    puVar17 = (undefined2 *)FUN_004367fc(uVar8,puVar17);
    uVar8 = FUN_0043a4c4();
  } while ((uVar8 - 0x30 & 0xff) < 10);
LAB_00439e7c:
  if (uVar8 == 0x7d || uVar7 != 10) {
    if (uVar7 != 0) goto LAB_00439fd0;
    if (uVar8 == 0x25) {
      uVar7 = 6;
LAB_0043a0ec:
      uVar11 = FUN_0043a4c4();
      if (uVar8 == uVar11) {
        uVar7 = uVar7 + 1;
      }
      else {
        FUN_00432558();
      }
LAB_0043a100:
      iVar24 = 0;
      goto LAB_0043a030;
    }
    if ((int)uVar8 < 0x26) {
      if (uVar8 != 0x23) goto LAB_00439ea0;
      uVar7 = 8;
      goto LAB_0043a0ec;
    }
    if (uVar8 == 0x2f) {
      iVar24 = FUN_0043a4c4();
      if (iVar24 != 0x2f) {
        iVar24 = 0;
        uVar7 = 0xd;
        goto LAB_00439fd0;
      }
      uVar7 = 0xe;
      goto LAB_0043a100;
    }
    if (uVar8 == 0x3a) {
      uVar8 = FUN_0043a4c4();
      pcVar13 = strchr("}-+?=",uVar8);
      if (pcVar13 != (char *)0x0) {
        uVar7 = 0x10;
        goto LAB_00439ea0;
      }
      uVar7 = 0xc;
      FUN_00432558();
    }
    else {
LAB_00439ea0:
      pcVar13 = strchr("}-+?=",uVar8);
      if (pcVar13 != (char *)0x0) {
        uVar7 = (int)pcVar13 - 0x4a3964U & 0xff | uVar7;
      }
    }
  }
  else {
    uVar7 = 10;
LAB_00439fd0:
    FUN_00432558();
  }
  if (iVar24 == 3) {
    iVar24 = 1;
  }
LAB_0043a030:
  puVar23 = puVar3;
  piVar22 = piVar25;
  if (((*piVar25 != iVar24) || ((*(byte *)(piVar25 + 1) & 1) != 0)) && (uVar7 != 1)) {
    piVar22 = *(int **)(piVar25 + 6);
    if (piVar22 == (int *)0x0) {
      puVar23 = puVar3 + -0x40;
      piVar22 = (int *)(puVar3 + -0x40);
    }
    piVar22[1] = 0;
    piVar22[2] = 0;
    piVar22[3] = 0;
    piVar22[4] = 0;
    *piVar22 = iVar24;
    piVar22[5] = 0;
    piVar22[6] = 0;
    piVar22[7] = 0;
    *(int **)(piVar22 + 8) = piVar25;
    *(int **)(piVar25 + 6) = piVar22;
    *(byte *)(piVar22 + 1) =
         *(byte *)(piVar22 + 1) & 0xf8 | *(byte *)(piVar22 + 1) & 3 | 2 | (iVar24 != 0) << 2;
  }
  *(char *)(*(long *)(DAT_004be058 + 8) + (long)(((int)__n + 1) - (int)uVar16)) = (char)uVar7;
  if ((uVar7 != 1) && (piVar22[2] = piVar22[2] + 1, (*(byte *)(piVar22 + 1) >> 2 & 1) != 0)) {
    piVar22[3] = piVar22[3] + 1;
  }
  __n = (undefined2 *)FUN_004367fc(0x3d,puVar17);
  puVar3 = puVar23;
  piVar25 = piVar22;
switchD_0043981c_caseD_e:
  uVar12 = FUN_00438d00();
  __src = (undefined1 *)(uVar12 & 0xffffffff);
  goto LAB_004397cc;
switchD_0043981c_caseD_1:
  if ((iVar24 == 0) && (piVar25[2] == 0)) goto switchD_0043981c_caseD_b;
  *(char *)__n = (char)__src;
  __n = (undefined2 *)((long)__n + 1);
  FUN_0043a4a0();
  param_1 = FUN_00438d00();
  puVar23 = puVar3;
  goto LAB_00439594;
}

