// 功能：功能未能确认；可见对 strcspn 的调用。
// rea decompile_all
// name: FUN_0011b63c
// address: 0x11b63c
// body: available
// range: 0x11b63c-0x11ba1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0011b63c(byte *param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  ulong uVar6;
  ulong uVar7;
  byte **ppbVar8;
  undefined *puVar9;
  byte **ppbVar10;
  uint extraout_w8;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  undefined8 extraout_x8_02;
  undefined8 uVar11;
  uint extraout_w9;
  int iVar12;
  ulong uVar13;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x10_01;
  ulong extraout_x10_02;
  ulong extraout_x10_03;
  ulong extraout_x10_04;
  ulong extraout_x10_05;
  ulong extraout_x10_06;
  ulong extraout_x10_07;
  byte *pbVar14;
  byte *extraout_x11;
  byte *extraout_x11_00;
  byte *extraout_x11_01;
  byte *extraout_x11_02;
  byte *extraout_x11_03;
  byte *extraout_x11_04;
  int extraout_w12;
  ulong uVar15;
  ulong extraout_x12;
  ulong extraout_x12_00;
  ulong extraout_x12_01;
  ulong extraout_x12_02;
  ulong extraout_x12_03;
  ulong extraout_x12_04;
  ulong extraout_x12_05;
  ulong extraout_x12_06;
  ulong extraout_x12_07;
  byte **extraout_x13;
  byte **extraout_x13_00;
  byte **extraout_x13_01;
  byte **extraout_x13_02;
  byte **extraout_x13_03;
  byte **extraout_x13_04;
  byte **extraout_x13_05;
  ulong uVar16;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong extraout_x14_01;
  ulong extraout_x14_02;
  ulong extraout_x14_03;
  ulong extraout_x14_04;
  ulong extraout_x14_05;
  ulong extraout_x15;
  ulong extraout_x15_00;
  uint extraout_w18;
  undefined8 uVar17;
  undefined8 extraout_x18;
  uint uVar18;
  byte *local_20;
  byte *local_18 [2];
  byte local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  ppbVar8 = local_18;
  puVar9 = &DAT_001aa420;
  uVar13 = (ulong)param_3[1];
  ppbVar10 = &local_20;
  uVar16 = (ulong)*param_3;
  pbVar14 = (byte *)0x0;
  uVar15 = (ulong)param_3[3];
  local_20 = param_2;
  local_18[0] = param_1;
  while( true ) {
    if ((char)*local_18[0] < '\0') {
      uVar7 = FUN_00112e48(ppbVar8);
      uVar7 = uVar7 & 0xffffffff;
      uVar13 = extraout_x10_07;
      pbVar14 = extraout_x11_04;
      uVar15 = extraout_x12_07;
      ppbVar10 = extraout_x13_05;
      uVar16 = extraout_x14_05;
    }
    else {
      uVar7 = (ulong)*local_18[0];
      local_18[0] = local_18[0] + 1;
    }
    uVar18 = (uint)uVar7;
    if (uVar18 == 0) {
      return (ulong)(*local_20 != 0);
    }
    if (uVar18 == (uint)uVar16) break;
    if (uVar18 == param_4) {
      if (param_3[2] == 0) {
        uVar13 = FUN_00112e48(ppbVar8);
        uVar7 = uVar13 & 0xffffffff;
        if ((int)uVar13 == 0) {
          return 1;
        }
        uVar13 = extraout_x10_01;
        pbVar14 = local_18[0];
        uVar15 = extraout_x12_01;
        ppbVar10 = extraout_x13;
        uVar16 = extraout_x14;
        goto LAB_0011b8b4;
      }
      iVar3 = FUN_00112e48(ppbVar10);
      if (iVar3 == 0) {
        return 1;
      }
      iVar3 = FUN_00112e48(iVar3,ppbVar8);
      bVar2 = iVar3 == 0x5e;
      uVar11 = extraout_x8;
      uVar13 = extraout_x10_02;
      pbVar14 = extraout_x11;
      uVar15 = extraout_x12_02;
      ppbVar10 = extraout_x13_00;
      uVar16 = extraout_x14_00;
      if (bVar2) {
        iVar3 = FUN_00112e48(ppbVar8);
        uVar11 = extraout_x8_00;
        uVar13 = extraout_x10_03;
        pbVar14 = extraout_x11_00;
        uVar15 = extraout_x12_03;
        ppbVar10 = extraout_x13_01;
        uVar16 = extraout_x14_01;
      }
      uVar7 = (ulong)bVar2;
      if (iVar3 == 0x5d) {
        uVar6 = (ulong)((int)uVar11 == 0x5d);
        iVar3 = FUN_00112e48(ppbVar8);
        uVar11 = extraout_x8_01;
        uVar13 = extraout_x10_04;
        pbVar14 = extraout_x11_01;
        uVar15 = extraout_x12_04;
        ppbVar10 = extraout_x13_02;
        uVar16 = extraout_x14_02;
        uVar7 = extraout_x15;
      }
      else {
        uVar6 = 0;
      }
      iVar12 = 0;
      uVar17 = 1;
      while (uVar18 = (uint)uVar6, iVar3 != 0x5d && iVar3 != 0) {
        if ((((iVar3 == 0x2d) && (*local_18[0] != 0x5d)) && (*local_18[0] != 0)) && (iVar12 != 0)) {
          uVar4 = FUN_00112e48(ppbVar8);
          iVar12 = 0;
          if (extraout_w9 <= extraout_w8 && extraout_w8 <= uVar4) {
            uVar18 = extraout_w18;
          }
        }
        else {
          iVar12 = iVar3;
          if (iVar3 == (int)uVar11) {
            uVar18 = (uint)uVar17;
          }
        }
        uVar6 = (ulong)uVar18;
        iVar3 = FUN_00112e48(ppbVar8);
        uVar11 = extraout_x8_02;
        uVar13 = extraout_x10_05;
        pbVar14 = extraout_x11_02;
        uVar15 = extraout_x12_05;
        ppbVar10 = extraout_x13_03;
        uVar16 = extraout_x14_03;
        uVar7 = extraout_x15_00;
        uVar17 = extraout_x18;
      }
      if (iVar3 == 0 || uVar18 == (uint)uVar7) {
        return 1;
      }
    }
    else {
LAB_0011b8b4:
      if ((char)*local_20 < '\0') {
        uVar6 = FUN_00112e48(ppbVar10);
        uVar13 = extraout_x10_06;
        pbVar14 = extraout_x11_03;
        uVar15 = extraout_x12_06;
        ppbVar10 = extraout_x13_04;
        uVar16 = extraout_x14_04;
      }
      else {
        uVar6 = (ulong)*local_20;
        local_20 = local_20 + 1;
      }
      uVar18 = (uint)uVar6;
      uVar4 = (uint)uVar7;
      if ((uVar4 != uVar18) &&
         ((((int)uVar15 == 0 || (puVar9[uVar7 & 0xff] != puVar9[uVar6 & 0xff])) ||
          (0x7f < uVar4 || 0x7f < uVar18)))) {
        if (uVar4 != (uint)uVar13) {
          return 1;
        }
        if (local_18[0] == pbVar14) {
          return 1;
        }
        if (uVar18 == 0) {
          return 1;
        }
      }
    }
  }
  ppbVar8 = local_18;
  ppbVar10 = &local_20;
LAB_0011b6bc:
  do {
    if ((char)*local_18[0] < '\0') {
      uVar18 = FUN_00112e48(ppbVar8);
      uVar13 = extraout_x10_00;
      uVar15 = extraout_x12_00;
    }
    else {
      uVar18 = (uint)*local_18[0];
      local_18[0] = local_18[0] + 1;
    }
    iVar3 = (int)uVar15;
    if (uVar18 == (uint)uVar7) {
      if ((uint)uVar7 != (uint)uVar13) goto LAB_0011b6bc;
    }
    else if (uVar18 != (uint)uVar13) {
      if (uVar18 == 0) {
        return 0;
      }
      if (uVar18 == param_4) {
        if (param_3[2] != 0) {
          while( true ) {
            if (*local_20 == 0) {
              return 2;
            }
            uVar13 = FUN_0011b63c(local_18[0] + -1,local_20,param_3,uVar18);
            if ((int)uVar13 != 1) break;
            pbVar14 = local_20 + 1;
            bVar1 = *local_20;
            local_20 = pbVar14;
            if (0xbf < bVar1) {
              for (; (*local_20 & 0xc0) == 0x80; local_20 = local_20 + 1) {
              }
            }
          }
          return uVar13;
        }
        uVar18 = FUN_00112e48(local_18);
        iVar3 = extraout_w12;
        if (uVar18 == 0) {
          return 2;
        }
      }
      if (uVar18 < 0x81) {
        local_8 = (byte)uVar18;
        if (iVar3 == 0) {
          local_7 = 0;
        }
        else {
          local_6 = 0;
          local_7 = (&DAT_001aa420)[(int)uVar18];
          local_8 = local_8 & ((&DAT_001aa320)[(int)uVar18] & 0x20 ^ 0xff);
        }
        do {
          pbVar14 = local_20;
          sVar5 = strcspn((char *)local_20,(char *)&local_8);
          if (pbVar14[sVar5] == 0) {
            return 2;
          }
          local_20 = pbVar14 + sVar5 + 1;
          uVar13 = FUN_0011b63c(local_18[0],local_20,param_3,param_4);
        } while ((int)uVar13 == 1);
        return uVar13;
      }
      while( true ) {
        if ((char)*local_20 < '\0') {
          uVar4 = FUN_00112e48(&local_20);
        }
        else {
          uVar4 = (uint)*local_20;
          local_20 = local_20 + 1;
        }
        if (uVar4 == 0) break;
        if ((uVar18 == uVar4) &&
           (uVar13 = FUN_0011b63c(local_18[0],local_20,param_3,param_4), (int)uVar13 != 1)) {
          return uVar13;
        }
      }
      return 2;
    }
    iVar3 = FUN_00112e48(ppbVar10);
    uVar13 = extraout_x10;
    uVar15 = extraout_x12;
    if (iVar3 == 0) {
      return 2;
    }
  } while( true );
}

