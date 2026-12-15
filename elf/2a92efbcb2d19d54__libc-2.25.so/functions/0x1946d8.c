// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_001946d8
// address: 0x1946d8
// body: available
// range: 0x1946d8-0x196277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001946d8(byte *param_1,long param_2,byte *param_3,uint *param_4,char *param_5,long param_6)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  char *pcVar10;
  time_t tVar11;
  byte bVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined *puVar18;
  int iVar19;
  size_t sVar20;
  long lVar21;
  time_t tVar22;
  ulong uVar23;
  bool bVar24;
  ulong uVar25;
  int iVar26;
  byte *pbVar27;
  byte *pbVar28;
  long lVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  int iVar33;
  size_t sVar34;
  char *local_68;
  char local_3c [4];
  tm local_38;
  
  lVar9 = *(long *)(param_6 + 0x10);
  local_68 = *(char **)(param_4 + 0xc);
  uVar7 = param_4[2];
  if ((int)uVar7 < 0xd) {
    if (uVar7 == 0) {
      uVar7 = 0xc;
    }
  }
  else {
    uVar7 = uVar7 - 0xc;
  }
  bVar12 = *param_3;
  if (bVar12 == 0) {
    lVar29 = 0;
LAB_00194770:
    if (param_1 != (byte *)0x0 && param_2 != 0) {
      *param_1 = 0;
    }
    return lVar29;
  }
  lVar29 = 0;
LAB_0019473c:
  if (bVar12 == 0x25) {
    bVar24 = false;
    bVar31 = false;
    uVar15 = 0;
    do {
      uVar17 = uVar15;
      param_3 = param_3 + 1;
      bVar12 = *param_3;
      while( true ) {
        uVar15 = (uint)bVar12;
        if (bVar12 == 0x30) break;
        uVar14 = (uint)bVar12;
        if (0x30 < bVar12) {
          if (uVar14 == 0x5e) {
            bVar24 = true;
            uVar15 = uVar17;
          }
          else if (uVar14 != 0x5f) {
            iVar30 = -1;
            if (9 < uVar14 - 0x30) goto LAB_00194830;
LAB_00194918:
            iVar30 = 0;
            pbVar28 = param_3;
            goto LAB_00194924;
          }
          break;
        }
        if (uVar14 != 0x23) {
          if (uVar14 != 0x2d) {
            iVar30 = -1;
            if (uVar14 - 0x30 < 10) goto LAB_00194918;
            goto LAB_00194830;
          }
          break;
        }
        param_3 = param_3 + 1;
        bVar31 = true;
        bVar12 = *param_3;
      }
    } while( true );
  }
  if ((ulong)(param_2 - lVar29) < 2) {
    return 0;
  }
  pbVar28 = param_1;
  if (param_1 != (byte *)0x0) {
    pbVar28 = param_1 + 1;
    *param_1 = bVar12;
  }
  lVar29 = lVar29 + 1;
  param_1 = pbVar28;
  goto LAB_00194760;
LAB_00194924:
  do {
    param_3 = pbVar28 + 1;
    bVar12 = *param_3;
    uVar15 = (uint)bVar12;
    uVar14 = uVar15 - 0x30;
    if ((iVar30 < 0xccccccd) && ((iVar30 != 0xccccccc || (*pbVar28 < 0x38)))) {
      iVar30 = (*pbVar28 - 0x30) + iVar30 * 10;
    }
    else {
      if (9 < uVar14) {
        iVar30 = 0x7fffffff;
        break;
      }
      param_3 = pbVar28 + 2;
      bVar12 = *param_3;
      iVar30 = 0x7fffffff;
      uVar14 = bVar12 - 0x30;
    }
    uVar15 = (uint)bVar12;
    pbVar28 = param_3;
  } while (uVar14 < 10);
LAB_00194830:
  if ((uVar15 == 0x45) || (uVar15 == 0x4f)) {
    uVar16 = (uint)param_3[1];
    param_3 = param_3 + 1;
    uVar14 = uVar15;
  }
  else {
    uVar14 = 0;
    uVar16 = uVar15;
  }
  bVar12 = (byte)uVar16;
  iVar19 = iVar30;
  pbVar27 = param_3;
  pbVar28 = param_1;
  switch(uVar16) {
  case 0:
    pbVar28 = param_3 + -1;
    param_3 = param_3 + -1;
    uVar25 = param_2 - lVar29;
    pbVar27 = param_3;
    if (*pbVar28 != 0x25) break;
    iVar19 = 1;
    lVar21 = 0;
    goto LAB_00194870;
  default:
    goto switchD_001948fc_caseD_1;
  case 0x25:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0) {
      iVar19 = 1;
      lVar21 = 0;
      goto LAB_00194870;
    }
    iVar30 = iVar30 + -1;
    iVar19 = iVar30;
    if (iVar30 < 0) {
      iVar19 = 0;
    }
    uVar23 = (ulong)(iVar19 + 1);
    if (uVar25 <= uVar23) {
      return 0;
    }
    if (param_1 != (byte *)0x0) {
      pbVar28 = param_1;
      if (0 < iVar30) {
        sVar20 = (size_t)iVar30;
        pbVar28 = param_1 + sVar20;
        if (uVar17 == 0x30) {
          memset(param_1,0x30,sVar20);
          param_1 = pbVar28 + 1;
          *pbVar28 = *param_3;
          goto LAB_00194b9c;
        }
        memset(param_1,0x20,sVar20);
        bVar12 = *param_3;
      }
      param_1 = pbVar28 + 1;
      *pbVar28 = bVar12;
    }
    goto LAB_00194b9c;
  case 0x41:
    uVar25 = param_2 - lVar29;
    if (uVar14 == 0) {
      uVar15 = param_4[6];
      if (!bVar31) {
        bVar31 = bVar24;
      }
      iVar19 = 1;
      if (uVar15 < 7) {
        sVar20 = strlen(*(char **)(lVar9 + (ulong)(ushort)((short)uVar15 + 7) * 8 + 0x40));
        iVar19 = (int)sVar20;
      }
      iVar30 = iVar30 - iVar19;
      iVar8 = iVar30;
      if (iVar30 < 0) {
        iVar8 = 0;
      }
      uVar23 = (ulong)(iVar8 + iVar19);
      if (uVar25 <= uVar23) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        if (0 < iVar30) {
          sVar20 = (size_t)iVar30;
          pbVar28 = param_1 + sVar20;
          if (uVar17 == 0x30) {
            memset(param_1,0x30,sVar20);
            uVar15 = param_4[6];
          }
          else {
            memset(param_1,0x20,sVar20);
            uVar15 = param_4[6];
          }
        }
        if (bVar31) {
          if (uVar15 < 7) {
            puVar18 = *(undefined **)(lVar9 + (ulong)(ushort)((short)uVar15 + 7) * 8 + 0x40);
          }
          else {
            puVar18 = &DAT_0021e688;
          }
          sVar34 = (size_t)iVar19;
          sVar20 = sVar34;
          while (sVar20 != 0) {
            sVar20 = sVar20 - 1;
            pbVar28[sVar20] =
                 (byte)*(undefined4 *)(*(long *)(param_6 + 0x78) + (ulong)(byte)puVar18[sVar20] * 4)
            ;
          }
        }
        else {
          if (uVar15 < 7) {
            puVar18 = *(undefined **)(lVar9 + (ulong)(ushort)((short)uVar15 + 7) * 8 + 0x40);
          }
          else {
LAB_00195afc:
            puVar18 = &DAT_0021e688;
          }
LAB_00194fe0:
          sVar34 = (size_t)iVar19;
          memcpy(pbVar28,puVar18,sVar34);
        }
LAB_00194ff8:
        param_1 = pbVar28 + sVar34;
      }
LAB_00194ffc:
      lVar29 = lVar29 + uVar23;
      goto LAB_00194760;
    }
    break;
  case 0x42:
    uVar25 = param_2 - lVar29;
    if (uVar14 == 0) {
      uVar15 = param_4[4];
      if (!bVar31) {
        bVar31 = bVar24;
      }
      iVar19 = 1;
      if (uVar15 < 0xc) {
        sVar20 = strlen(*(char **)(lVar9 + (ulong)(ushort)((short)uVar15 + 0x1a) * 8 + 0x40));
        iVar19 = (int)sVar20;
      }
      iVar30 = iVar30 - iVar19;
      iVar8 = iVar30;
      if (iVar30 < 0) {
        iVar8 = 0;
      }
      uVar23 = (ulong)(iVar8 + iVar19);
      if (uVar25 <= uVar23) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        if (0 < iVar30) {
          sVar20 = (size_t)iVar30;
          pbVar28 = param_1 + sVar20;
          if (uVar17 == 0x30) {
            memset(param_1,0x30,sVar20);
            uVar15 = param_4[4];
          }
          else {
            memset(param_1,0x20,sVar20);
            uVar15 = param_4[4];
          }
        }
        if (!bVar31) {
          if (0xb < uVar15) goto LAB_00195afc;
          puVar18 = *(undefined **)(lVar9 + (ulong)(ushort)((short)uVar15 + 0x1a) * 8 + 0x40);
          goto LAB_00194fe0;
        }
        if (uVar15 < 0xc) {
          puVar18 = *(undefined **)(lVar9 + (ulong)(ushort)((short)uVar15 + 0x1a) * 8 + 0x40);
        }
        else {
          puVar18 = &DAT_0021e688;
        }
        sVar34 = (size_t)iVar19;
        sVar20 = sVar34;
        while (sVar20 != 0) {
          sVar20 = sVar20 - 1;
          pbVar28[sVar20] =
               (byte)*(undefined4 *)(*(long *)(param_6 + 0x78) + (ulong)(byte)puVar18[sVar20] * 4);
        }
        goto LAB_00194ff8;
      }
      goto LAB_00194ffc;
    }
    break;
  case 0x43:
    uVar25 = param_2 - lVar29;
    if ((uVar14 == 0x45) && (lVar21 = FUN_001982d0(param_4,lVar9), lVar21 != 0)) {
      pcVar10 = *(char **)(lVar21 + 0x20);
      sVar20 = strlen(pcVar10);
      iVar8 = (int)sVar20;
      iVar30 = iVar30 - iVar8;
      iVar19 = iVar30;
      if (iVar30 < 0) {
        iVar19 = 0;
      }
      if (uVar25 <= (ulong)(long)(iVar19 + iVar8)) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        pbVar28 = param_1;
        if (0 < iVar30) {
          sVar20 = (size_t)iVar30;
          pbVar28 = param_1 + sVar20;
          if (uVar17 == 0x30) {
            memset(param_1,0x30,sVar20);
            pcVar10 = *(char **)(lVar21 + 0x20);
          }
          else {
            memset(param_1,0x20,sVar20);
            pcVar10 = *(char **)(lVar21 + 0x20);
          }
        }
        sVar34 = (size_t)iVar8;
        sVar20 = sVar34;
        if (bVar24) {
          for (; sVar20 != 0; sVar20 = sVar20 - 1) {
            pbVar28[sVar20] =
                 (byte)*(undefined4 *)(*(long *)(param_6 + 0x78) + (ulong)(byte)pcVar10[sVar20] * 4)
            ;
          }
        }
        else {
          memcpy(pbVar28,pcVar10,sVar34);
        }
        param_1 = pbVar28 + sVar34;
      }
      lVar29 = lVar29 + (iVar19 + iVar8);
      goto LAB_00194760;
    }
    if (iVar30 < 1) {
      iVar19 = 1;
    }
    uVar23 = (ulong)(uint)((int)(param_4[5] + 0x76c) / 100 +
                          ((int)(param_4[5] + 0x76c) % 100 >> 0x1f));
    goto LAB_00194aa8;
  case 0x44:
    pcVar10 = "%m/%d/%y";
    goto joined_r0x001951b4;
  case 0x46:
    pcVar10 = "%Y-%m-%d";
joined_r0x001951b4:
    uVar25 = param_2 - lVar29;
    if (uVar14 == 0) goto LAB_00194bc8;
    break;
  case 0x47:
  case 0x56:
  case 0x67:
    if (uVar14 != 0x45) {
      uVar15 = param_4[5];
      uVar3 = param_4[6];
      uVar4 = param_4[7];
      iVar8 = (uVar4 - (int)((uVar4 - uVar3) + 0x17e) % 7) + 3;
      if (iVar8 < 0) {
        uVar15 = uVar15 + 0x76b;
        uVar23 = (ulong)uVar15;
        iVar8 = 0x16d;
        if (((uVar15 & 3) == 0) && (iVar8 = 0x16e, (int)uVar15 % 100 == 0)) {
          iVar8 = ((int)uVar15 % 400 == 0) + 0x16d;
        }
        iVar8 = ((uVar4 + iVar8) - (int)(((uVar4 + iVar8) - uVar3) + 0x17e) % 7) + 3;
      }
      else {
        uVar1 = uVar15 + 0x76c;
        uVar23 = (ulong)uVar1;
        iVar26 = 0x16d;
        if (((uVar1 & 3) == 0) && (iVar26 = 0x16e, (int)uVar1 % 100 == 0)) {
          iVar26 = ((int)uVar1 % 400 == 0) + 0x16d;
        }
        iVar26 = ((uVar4 - iVar26) - (int)(((uVar4 - iVar26) - uVar3) + 0x17e) % 7) + 3;
        if (-1 < iVar26) {
          uVar23 = (ulong)(uVar15 + 0x76d);
          iVar8 = iVar26;
        }
      }
      uVar25 = param_2 - lVar29;
      if (uVar16 == 0x47) {
        if (iVar30 < 1) {
          iVar19 = 1;
        }
      }
      else {
        if (uVar16 == 0x67) {
          if (iVar30 < 2) {
            iVar19 = 2;
          }
          uVar15 = (uint)uVar23;
          goto LAB_001952e8;
        }
        uVar23 = (ulong)(iVar8 / 7 + 1);
        if (iVar30 < 2) {
          iVar19 = 2;
        }
      }
      goto LAB_00194aa8;
    }
    goto switchD_001948fc_caseD_1;
  case 0x48:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      uVar23 = (ulong)param_4[2];
      if (iVar30 < 2) {
        iVar19 = 2;
      }
      goto LAB_00194aa8;
    }
    break;
  case 0x49:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      uVar23 = (ulong)uVar7;
      if (iVar30 < 2) {
        iVar19 = 2;
      }
      goto LAB_00194aa8;
    }
    break;
  case 0x4d:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      uVar23 = (ulong)param_4[1];
      if (iVar30 < 2) {
        iVar19 = 2;
      }
      goto LAB_00194aa8;
    }
    break;
  case 0x50:
    bVar32 = true;
    goto LAB_001949a0;
  case 0x52:
    uVar25 = param_2 - lVar29;
    pcVar10 = "%H:%M";
    goto LAB_00194bc8;
  case 0x53:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      uVar23 = (ulong)*param_4;
      if (iVar30 < 2) {
        iVar19 = 2;
      }
      goto LAB_00194aa8;
    }
    break;
  case 0x54:
    uVar25 = param_2 - lVar29;
    pcVar10 = "%H:%M:%S";
    goto LAB_00194bc8;
  case 0x55:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      if (iVar30 < 2) {
        iVar19 = 2;
      }
      iVar8 = param_4[7] - param_4[6];
LAB_00194e3c:
      uVar23 = (ulong)(uint)((iVar8 + 7) / 7);
      goto LAB_00194aa8;
    }
    break;
  case 0x57:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      if (iVar30 < 2) {
        iVar19 = 2;
      }
      iVar8 = param_4[7] - (int)(param_4[6] + 6) % 7;
      goto LAB_00194e3c;
    }
    break;
  case 0x58:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x4f) {
      if ((uVar14 != 0x45) || (pcVar10 = *(char **)(lVar9 + 0x1c8), *pcVar10 == '\0')) {
        pcVar10 = *(char **)(lVar9 + 400);
      }
      goto LAB_00194bc8;
    }
    break;
  case 0x59:
    uVar25 = param_2 - lVar29;
    if (uVar14 == 0x45) {
      lVar21 = FUN_001982d0(param_4,lVar9);
      if (lVar21 != 0) {
        pcVar10 = *(char **)(lVar21 + 0x28);
        goto LAB_00194bc8;
      }
    }
    else if (uVar14 == 0x4f) break;
    if (iVar30 < 1) {
      iVar19 = 1;
    }
    uVar23 = (ulong)(param_4[5] + 0x76c);
    goto LAB_00194ca0;
  case 0x5a:
    if (bVar31) {
      bVar24 = false;
    }
    if (local_68 == (char *)0x0) {
      uVar15 = param_4[8];
      if (-1 < (int)uVar15) goto LAB_00195b88;
      iVar19 = 0;
      local_68 = "";
    }
    else if ((*local_68 == '\0') && (uVar15 = param_4[8], -1 < (int)uVar15)) {
LAB_00195b88:
      if (*param_5 == '\0') {
        tzset();
        uVar15 = param_4[8];
        *param_5 = '\x01';
      }
      if ((int)uVar15 < 2) {
        local_68 = (&tzname)[(int)uVar15];
        if (local_68 != (char *)0x0) goto LAB_00194e78;
        iVar19 = 0;
        local_68 = "";
      }
      else {
        iVar30 = iVar30 + -1;
        iVar19 = 1;
        local_68 = "?";
      }
    }
    else {
LAB_00194e78:
      sVar20 = strlen(local_68);
      iVar19 = (int)sVar20;
      iVar30 = iVar30 - iVar19;
    }
    iVar8 = iVar30;
    if (iVar30 < 0) {
      iVar8 = 0;
    }
    uVar23 = (ulong)(iVar8 + iVar19);
    if ((ulong)(param_2 - lVar29) <= uVar23) {
      return 0;
    }
    if (param_1 != (byte *)0x0) {
      if (0 < iVar30) {
        sVar20 = (size_t)iVar30;
        pbVar28 = param_1 + sVar20;
        if (uVar17 == 0x30) {
          memset(param_1,0x30,sVar20);
        }
        else {
          memset(param_1,0x20,sVar20);
        }
      }
      sVar34 = (size_t)iVar19;
      sVar20 = sVar34;
      if (bVar31) {
        for (; sVar20 != 0; sVar20 = sVar20 - 1) {
          pbVar28[sVar20] =
               (byte)*(undefined4 *)(*(long *)(param_6 + 0x70) + (ulong)(byte)local_68[sVar20] * 4);
        }
      }
      else if (bVar24) {
        for (; sVar20 != 0; sVar20 = sVar20 - 1) {
          pbVar28[sVar20] =
               (byte)*(undefined4 *)(*(long *)(param_6 + 0x78) + (ulong)(byte)local_68[sVar20] * 4);
        }
      }
      else {
        memcpy(pbVar28,local_68,sVar34);
      }
      goto LAB_00194a78;
    }
    goto LAB_00194a7c;
  case 0x61:
    uVar25 = param_2 - lVar29;
    if (uVar14 == 0) {
      uVar15 = param_4[6];
      if (!bVar31) {
        bVar31 = bVar24;
      }
      iVar19 = 1;
      if (uVar15 < 7) {
        sVar20 = strlen(*(char **)(lVar9 + (long)(int)uVar15 * 8 + 0x40));
        iVar19 = (int)sVar20;
      }
      iVar30 = iVar30 - iVar19;
      iVar8 = iVar30;
      if (iVar30 < 0) {
        iVar8 = 0;
      }
      uVar23 = (ulong)(iVar8 + iVar19);
      if (uVar25 <= uVar23) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        if (0 < iVar30) {
          sVar20 = (size_t)iVar30;
          pbVar28 = param_1 + sVar20;
          if (uVar17 == 0x30) {
            memset(param_1,0x30,sVar20);
            uVar15 = param_4[6];
          }
          else {
            memset(param_1,0x20,sVar20);
            uVar15 = param_4[6];
          }
        }
        if (!bVar31) {
          if (6 < uVar15) goto LAB_00195afc;
          puVar18 = *(undefined **)(lVar9 + (long)(int)uVar15 * 8 + 0x40);
          goto LAB_00194fe0;
        }
        if (uVar15 < 7) {
          puVar18 = *(undefined **)(lVar9 + (long)(int)uVar15 * 8 + 0x40);
        }
        else {
          puVar18 = &DAT_0021e688;
        }
        sVar34 = (size_t)iVar19;
        sVar20 = sVar34;
        while (sVar20 != 0) {
          sVar20 = sVar20 - 1;
          pbVar28[sVar20] =
               (byte)*(undefined4 *)(*(long *)(param_6 + 0x78) + (ulong)(byte)puVar18[sVar20] * 4);
        }
        goto LAB_00194ff8;
      }
      goto LAB_00194ffc;
    }
    break;
  case 0x62:
  case 0x68:
    if (!bVar31) {
      bVar31 = bVar24;
    }
    bVar24 = bVar31;
    if (uVar14 == 0) {
      uVar15 = param_4[4];
      iVar19 = 1;
      if (uVar15 < 0xc) {
        sVar20 = strlen(*(char **)(lVar9 + (ulong)(ushort)((short)uVar15 + 0xe) * 8 + 0x40));
        iVar19 = (int)sVar20;
      }
      iVar30 = iVar30 - iVar19;
      iVar8 = iVar30;
      if (iVar30 < 0) {
        iVar8 = 0;
      }
      uVar23 = (ulong)(iVar8 + iVar19);
      if ((ulong)(param_2 - lVar29) <= uVar23) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        if (0 < iVar30) {
          sVar20 = (size_t)iVar30;
          pbVar28 = param_1 + sVar20;
          if (uVar17 == 0x30) {
            memset(param_1,0x30,sVar20);
            uVar15 = param_4[4];
          }
          else {
            memset(param_1,0x20,sVar20);
            uVar15 = param_4[4];
          }
        }
        if (!bVar24) {
          if (0xb < uVar15) goto LAB_00195afc;
          puVar18 = *(undefined **)(lVar9 + (ulong)(ushort)((short)uVar15 + 0xe) * 8 + 0x40);
          goto LAB_00194fe0;
        }
        if (uVar15 < 0xc) {
          puVar18 = *(undefined **)(lVar9 + (ulong)(ushort)((short)uVar15 + 0xe) * 8 + 0x40);
        }
        else {
          puVar18 = &DAT_0021e688;
        }
        sVar34 = (size_t)iVar19;
        sVar20 = sVar34;
        while (sVar20 != 0) {
          sVar20 = sVar20 - 1;
          pbVar28[sVar20] =
               (byte)*(undefined4 *)(*(long *)(param_6 + 0x78) + (ulong)(byte)puVar18[sVar20] * 4);
        }
        goto LAB_00194ff8;
      }
      goto LAB_00194ffc;
    }
switchD_001948fc_caseD_1:
    uVar25 = param_2 - lVar29;
    break;
  case 99:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x4f) {
      if ((uVar14 != 0x45) || (pcVar10 = *(char **)(lVar9 + 0x1c0), *pcVar10 == '\0')) {
        pcVar10 = *(char **)(lVar9 + 0x180);
      }
      goto LAB_00194bc8;
    }
    break;
  case 100:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      uVar23 = (ulong)param_4[3];
      if (iVar30 < 2) {
        iVar19 = 2;
      }
      goto LAB_00194aa8;
    }
    break;
  case 0x65:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      uVar23 = (ulong)param_4[3];
      if (iVar30 < 2) {
        iVar19 = 2;
      }
LAB_00195858:
      if (uVar17 != 0x30 && uVar17 != 0x2d) {
        uVar17 = 0x5f;
      }
      goto LAB_00194aa8;
    }
    break;
  case 0x6a:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      if (iVar30 < 3) {
        iVar19 = 3;
      }
      uVar23 = (ulong)(param_4[7] + 1);
      goto LAB_00194aa8;
    }
    break;
  case 0x6b:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      uVar23 = (ulong)param_4[2];
      if (iVar30 < 2) {
        iVar19 = 2;
      }
      goto LAB_00195858;
    }
    break;
  case 0x6c:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      uVar23 = (ulong)uVar7;
      if (iVar30 < 2) {
        iVar19 = 2;
      }
      goto LAB_00195858;
    }
    break;
  case 0x6d:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      if (iVar30 < 2) {
        iVar19 = 2;
      }
      uVar23 = (ulong)(param_4[4] + 1);
      goto LAB_00194aa8;
    }
    break;
  case 0x6e:
    iVar30 = iVar30 + -1;
    iVar19 = iVar30;
    if (iVar30 < 0) {
      iVar19 = 0;
    }
    uVar23 = (ulong)(iVar19 + 1);
    if ((ulong)(param_2 - lVar29) <= uVar23) {
      return 0;
    }
    if (param_1 != (byte *)0x0) {
      pbVar28 = param_1;
      if (0 < iVar30) {
        sVar20 = (size_t)iVar30;
        pbVar28 = param_1 + sVar20;
        if (uVar17 == 0x30) {
          memset(param_1,0x30,sVar20);
        }
        else {
          memset(param_1,0x20,sVar20);
        }
      }
      param_1 = pbVar28 + 1;
      *pbVar28 = 10;
    }
    goto LAB_00194b9c;
  case 0x70:
    bVar32 = false;
LAB_001949a0:
    if (bVar31) {
      bVar24 = false;
      bVar32 = true;
    }
    uVar15 = param_4[2];
    sVar20 = strlen(*(char **)(lVar9 + (long)(int)((0xb < (int)uVar15) + 0x26) * 8 + 0x40));
    iVar8 = (int)sVar20;
    iVar30 = iVar30 - iVar8;
    iVar19 = iVar30;
    if (iVar30 < 0) {
      iVar19 = 0;
    }
    uVar23 = (ulong)(iVar19 + iVar8);
    if ((ulong)(param_2 - lVar29) <= uVar23) {
      return 0;
    }
    if (param_1 != (byte *)0x0) {
      if (0 < iVar30) {
        sVar20 = (size_t)iVar30;
        pbVar28 = param_1 + sVar20;
        if (uVar17 == 0x30) {
          memset(param_1,0x30,sVar20);
          uVar15 = param_4[2];
        }
        else {
          memset(param_1,0x20,sVar20);
          uVar15 = param_4[2];
        }
      }
      if (bVar32) {
        sVar34 = (size_t)iVar8;
        lVar21 = *(long *)(lVar9 + (long)(int)((0xb < (int)uVar15) + 0x26) * 8 + 0x40);
        sVar20 = sVar34;
        while (sVar20 != 0) {
          sVar20 = sVar20 - 1;
          pbVar28[sVar20] =
               (byte)*(undefined4 *)
                      (*(long *)(param_6 + 0x70) + (ulong)*(byte *)(lVar21 + sVar20) * 4);
        }
      }
      else if (bVar24) {
        sVar34 = (size_t)iVar8;
        lVar21 = *(long *)(lVar9 + (long)(int)((0xb < (int)uVar15) + 0x26) * 8 + 0x40);
        sVar20 = sVar34;
        while (sVar20 != 0) {
          sVar20 = sVar20 - 1;
          pbVar28[sVar20] =
               (byte)*(undefined4 *)
                      (*(long *)(param_6 + 0x78) + (ulong)*(byte *)(lVar21 + sVar20) * 4);
        }
      }
      else {
        sVar34 = (size_t)iVar8;
        memcpy(pbVar28,*(void **)(lVar9 + (long)(int)((0xb < (int)uVar15) + 0x26) * 8 + 0x40),sVar34
              );
      }
LAB_00194a78:
      param_1 = pbVar28 + sVar34;
    }
LAB_00194a7c:
    lVar29 = lVar29 + uVar23;
    goto LAB_00194760;
  case 0x72:
    uVar25 = param_2 - lVar29;
    pcVar10 = "%I:%M:%S %p";
    if (**(char **)(lVar9 + 0x198) != '\0') {
      pcVar10 = *(char **)(lVar9 + 0x198);
    }
LAB_00194bc8:
    iVar8 = FUN_001946d8(0,0xffffffffffffffff,pcVar10,param_4,param_5,param_6);
    iVar30 = iVar30 - iVar8;
    iVar19 = iVar30;
    if (iVar30 < 0) {
      iVar19 = 0;
    }
    if (uVar25 <= (ulong)(long)(iVar19 + iVar8)) {
      return 0;
    }
    lVar29 = lVar29 + (iVar19 + iVar8);
    if (param_1 == (byte *)0x0) {
    }
    else {
      pbVar28 = param_1;
      if (0 < iVar30) {
        sVar20 = (size_t)iVar30;
        pbVar28 = param_1 + sVar20;
        if (uVar17 == 0x30) {
          memset(param_1,0x30,sVar20);
        }
        else {
          memset(param_1,0x20,sVar20);
        }
      }
      FUN_001946d8(pbVar28,uVar25,pcVar10,param_4,param_5,param_6);
      pbVar28 = pbVar28 + iVar8;
      if ((!bVar24) || (pbVar27 = param_1, pbVar28 <= param_1)) {
        param_1 = pbVar28;
      }
      else {
        do {
          param_1 = pbVar27 + 1;
          *pbVar27 = (byte)*(undefined4 *)(*(long *)(param_6 + 0x78) + (ulong)*pbVar27 * 4);
          pbVar27 = param_1;
        } while (pbVar28 != param_1);
LAB_00195ae8:
      }
    }
    goto LAB_00194760;
  case 0x73:
    local_38.tm_sec = param_4[0];
    local_38.tm_min = param_4[1];
    local_38.tm_hour = param_4[2];
    local_38.tm_mday = param_4[3];
    local_38.tm_mon = param_4[4];
    local_38.tm_year = param_4[5];
    local_38.tm_wday = param_4[6];
    local_38.tm_yday = param_4[7];
    local_38.tm_isdst = param_4[8];
    local_38._36_4_ = param_4[9];
    local_38.tm_gmtoff = *(long *)(param_4 + 10);
    local_38.tm_zone = *(char **)(param_4 + 0xc);
    tVar11 = mktime(&local_38);
    uVar15 = (uint)((ulong)tVar11 >> 0x3f);
    pcVar10 = local_3c + 2;
    tVar22 = tVar11;
    do {
      lVar21 = tVar22 / 10;
      cVar13 = (char)tVar22 + (char)lVar21 * -10;
      cVar2 = -cVar13;
      if (-1 < tVar11) {
        cVar2 = cVar13;
      }
      pcVar10 = pcVar10 + -1;
      *pcVar10 = cVar2 + '0';
      tVar22 = lVar21;
    } while (lVar21 != 0);
    uVar25 = param_2 - lVar29;
    iVar19 = 1;
    goto LAB_00194ce0;
  case 0x74:
    iVar30 = iVar30 + -1;
    iVar19 = iVar30;
    if (iVar30 < 0) {
      iVar19 = 0;
    }
    uVar23 = (ulong)(iVar19 + 1);
    if ((ulong)(param_2 - lVar29) <= uVar23) {
      return 0;
    }
    if (param_1 != (byte *)0x0) {
      pbVar28 = param_1;
      if (0 < iVar30) {
        sVar20 = (size_t)iVar30;
        pbVar28 = param_1 + sVar20;
        if (uVar17 == 0x30) {
          memset(param_1,0x30,sVar20);
        }
        else {
          memset(param_1,0x20,sVar20);
        }
      }
      param_1 = pbVar28 + 1;
      *pbVar28 = 9;
    }
    goto LAB_00194b9c;
  case 0x75:
    if (iVar30 < 1) {
      iVar19 = 1;
    }
    uVar25 = param_2 - lVar29;
    uVar23 = (ulong)((int)(param_4[6] + 6) % 7 + 1);
LAB_00194aa8:
    if ((uVar14 == 0x4f && (int)uVar23 < 0) != (uVar14 != 0x4f)) goto LAB_00194ca0;
    pcVar10 = (char *)FUN_00198558(uVar23,lVar9);
    if ((pcVar10 == (char *)0x0) || (sVar20 = strlen(pcVar10), sVar20 == 0)) {
      uVar15 = 0;
      goto LAB_00194cb0;
    }
    iVar8 = (int)sVar20;
    iVar30 = iVar30 - iVar8;
    iVar19 = iVar30;
    if (iVar30 < 0) {
      iVar19 = 0;
    }
    uVar23 = (ulong)(iVar19 + iVar8);
    if (uVar25 <= uVar23) {
      return 0;
    }
    if (param_1 == (byte *)0x0) goto LAB_00194b9c;
    pbVar28 = param_1;
    if (0 < iVar30) {
      sVar20 = (size_t)iVar30;
      pbVar28 = param_1 + sVar20;
      if (uVar17 == 0x30) {
        memset(param_1,0x30,sVar20);
      }
      else {
        memset(param_1,0x20,sVar20);
      }
    }
    sVar34 = (size_t)iVar8;
    sVar20 = sVar34;
    if (bVar24) {
      for (; sVar20 != 0; sVar20 = sVar20 - 1) {
        pbVar28[sVar20] =
             (byte)*(undefined4 *)(*(long *)(param_6 + 0x78) + (ulong)(byte)pcVar10[sVar20] * 4);
      }
    }
    else {
      memcpy(pbVar28,pcVar10,sVar34);
    }
    goto LAB_00194b98;
  case 0x77:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x45) {
      uVar23 = (ulong)param_4[6];
      if (iVar30 < 1) {
        iVar19 = 1;
      }
      goto LAB_00194aa8;
    }
    break;
  case 0x78:
    uVar25 = param_2 - lVar29;
    if (uVar14 != 0x4f) {
      if ((uVar14 != 0x45) || (pcVar10 = *(char **)(lVar9 + 0x1b0), *pcVar10 == '\0')) {
        pcVar10 = *(char **)(lVar9 + 0x188);
      }
      goto LAB_00194bc8;
    }
    break;
  case 0x79:
    uVar25 = param_2 - lVar29;
    if ((uVar14 != 0x45) || (lVar21 = FUN_001982d0(param_4,lVar9), lVar21 == 0)) {
      uVar15 = param_4[5];
      if (iVar30 < 2) {
        iVar19 = 2;
      }
LAB_001952e8:
      uVar23 = (ulong)(((int)uVar15 % 100 + 100U) % 100);
      goto LAB_00194aa8;
    }
    if (iVar30 < 1) {
      iVar19 = 1;
    }
    uVar23 = (ulong)(*(int *)(lVar21 + 4) +
                    (param_4[5] - *(int *)(lVar21 + 8)) * *(int *)(lVar21 + 0x40));
LAB_00194ca0:
    uVar15 = 0;
    if ((int)uVar23 < 0) {
      uVar23 = (ulong)(uint)-(int)uVar23;
      uVar15 = 1;
    }
LAB_00194cb0:
    pcVar10 = local_3c + 2;
    do {
      uVar6 = uVar23 / 10;
      pcVar10 = pcVar10 + -1;
      *pcVar10 = (char)uVar23 + (char)(uVar23 / 10) * -10 + '0';
      uVar23 = uVar23 / 10;
    } while ((int)uVar6 != 0);
LAB_00194ce0:
    if (uVar15 != 0) {
      pcVar10 = pcVar10 + -1;
      *pcVar10 = '-';
    }
    iVar26 = (int)local_3c + 2;
    iVar33 = iVar26 - (int)pcVar10;
    iVar8 = iVar30;
    if ((uVar17 != 0x2d) && (iVar5 = iVar19 - iVar33, 0 < iVar5)) {
      if (uVar17 == 0x5f) {
        uVar23 = (ulong)iVar5;
        if (uVar25 <= uVar23) {
          return 0;
        }
        if (param_1 != (byte *)0x0) {
          memset(param_1,0x20,uVar23);
          param_1 = param_1 + uVar23;
        }
        lVar29 = lVar29 + uVar23;
        iVar8 = iVar30 - iVar5;
        uVar25 = param_2 - lVar29;
        if (iVar30 <= iVar5) {
          iVar8 = 0;
        }
      }
      else {
        if (uVar25 <= (ulong)(long)iVar19) {
          return 0;
        }
        sVar20 = (size_t)iVar5;
        if (uVar15 == 0) {
LAB_00194d40:
          if (param_1 != (byte *)0x0) {
            memset(param_1,0x30,sVar20);
            param_1 = param_1 + sVar20;
          }
        }
        else {
          pcVar10 = pcVar10 + 1;
          lVar29 = lVar29 + 1;
          iVar33 = iVar26 - (int)pcVar10;
          if (param_1 != (byte *)0x0) {
            *param_1 = 0x2d;
            param_1 = param_1 + 1;
            goto LAB_00194d40;
          }
        }
        lVar29 = lVar29 + sVar20;
        iVar8 = 0;
        uVar25 = param_2 - lVar29;
      }
    }
    iVar8 = iVar8 - iVar33;
    iVar30 = iVar8;
    if (iVar8 < 0) {
      iVar30 = 0;
    }
    uVar23 = (ulong)(iVar30 + iVar33);
    if (uVar25 <= uVar23) {
      return 0;
    }
    if (param_1 != (byte *)0x0) {
      pbVar28 = param_1;
      if (0 < iVar8) {
        sVar20 = (size_t)iVar8;
        pbVar28 = param_1 + sVar20;
        if (uVar17 == 0x30) {
          memset(param_1,0x30,sVar20);
        }
        else {
          memset(param_1,0x20,sVar20);
        }
      }
      sVar34 = (size_t)iVar33;
      sVar20 = sVar34;
      if (bVar24) {
        for (; sVar20 != 0; sVar20 = sVar20 - 1) {
          pbVar28[sVar20] =
               (byte)*(undefined4 *)(*(long *)(param_6 + 0x78) + (ulong)(byte)pcVar10[sVar20] * 4);
        }
      }
      else {
        memcpy(pbVar28,pcVar10,sVar34);
      }
LAB_00194b98:
      param_1 = pbVar28 + sVar34;
    }
LAB_00194b9c:
    lVar29 = lVar29 + uVar23;
    goto LAB_00194760;
  case 0x7a:
    if (-1 < (int)param_4[8]) {
      iVar26 = iVar30 + -1;
      uVar23 = *(ulong *)(param_4 + 10);
      iVar8 = iVar26;
      if (iVar26 < 0) {
        iVar8 = 0;
      }
      uVar25 = (ulong)(iVar8 + 1);
      iVar8 = (int)uVar23;
      if (iVar8 < 0) {
        if ((ulong)(param_2 - lVar29) <= uVar25) {
          return 0;
        }
        if (param_1 != (byte *)0x0) {
          pbVar28 = param_1;
          if (0 < iVar26) {
            sVar20 = (size_t)iVar26;
            pbVar28 = param_1 + sVar20;
            if (uVar17 == 0x30) {
              memset(param_1,0x30,sVar20);
            }
            else {
              memset(param_1,0x20,sVar20);
            }
          }
          param_1 = pbVar28 + 1;
          *pbVar28 = 0x2d;
        }
        uVar23 = (ulong)(uint)-iVar8;
      }
      else {
        if ((ulong)(param_2 - lVar29) <= uVar25) {
          return 0;
        }
        if (param_1 != (byte *)0x0) {
          pbVar28 = param_1;
          if (0 < iVar26) {
            sVar20 = (size_t)iVar26;
            pbVar28 = param_1 + sVar20;
            if (uVar17 == 0x30) {
              memset(param_1,0x30,sVar20);
            }
            else {
              memset(param_1,0x20,sVar20);
            }
          }
          param_1 = pbVar28 + 1;
          *pbVar28 = 0x2b;
        }
        uVar23 = uVar23 & 0xffffffff;
      }
      lVar29 = lVar29 + uVar25;
      uVar25 = param_2 - lVar29;
      if (iVar30 < 4) {
        iVar19 = 4;
      }
      uVar23 = (ulong)((int)(uVar23 / 0x3c) + ((uint)(uVar23 / 0x3c) / 0x3c) * -0x3c +
                      (int)(uVar23 / 0xe10) * 100);
      goto LAB_00194aa8;
    }
    goto LAB_00195ae8;
  }
  iVar19 = 1;
  param_3 = pbVar27;
  do {
    param_3 = param_3 + -1;
    lVar21 = (long)param_3 - (long)pbVar27;
    iVar19 = iVar19 + 1;
  } while (*param_3 != 0x25);
LAB_00194870:
  iVar30 = iVar30 - iVar19;
  iVar8 = iVar30;
  if (iVar30 < 0) {
    iVar8 = 0;
  }
  if (uVar25 <= (ulong)(long)(iVar8 + iVar19)) {
    return 0;
  }
  if (param_1 != (byte *)0x0) {
    pbVar28 = param_1;
    if (0 < iVar30) {
      sVar20 = (size_t)iVar30;
      pbVar28 = param_1 + sVar20;
      if (uVar17 == 0x30) {
        memset(param_1,0x30,sVar20);
      }
      else {
        memset(param_1,0x20,sVar20);
      }
    }
    sVar34 = (size_t)iVar19;
    sVar20 = sVar34;
    if (bVar24) {
      do {
        sVar20 = sVar20 - 1;
        pbVar28[sVar20] =
             (byte)*(undefined4 *)(*(long *)(param_6 + 0x78) + (ulong)pbVar27[sVar20 + lVar21] * 4);
      } while (sVar20 != 0);
    }
    else {
      memcpy(pbVar28,param_3,sVar34);
    }
    param_1 = pbVar28 + sVar34;
  }
  lVar29 = lVar29 + (iVar8 + iVar19);
  param_3 = pbVar27;
LAB_00194760:
  bVar12 = param_3[1];
  param_3 = param_3 + 1;
  if (bVar12 == 0) goto LAB_00194770;
  goto LAB_0019473c;
}

