// 功能：功能未能确认；可见对 _lzo1c_store_run 的调用。
// rea decompile_all
// name: FUN_0010aac4
// address: 0x10aac4
// body: available
// range: 0x10aac4-0x10afaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010aac4(byte *param_1,long param_2,byte *param_3,long *param_4,long param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong *puVar3;
  char cVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  byte *pbVar19;
  
  pbVar11 = param_3 + 1;
  pbVar1 = param_1 + param_2;
  pbVar2 = param_1 + param_2 + -9;
  uVar5 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
  *(byte **)(param_5 + (uVar5 * 0x9f5f >> 5 & 0x1fff) * 0x40) = param_1;
  uVar15 = 1;
  uVar5 = (ulong)param_1[3] ^ (uVar5 ^ (ulong)*param_1 << 10) << 5;
  pbVar6 = param_3;
  pbVar8 = param_1;
  pbVar10 = param_1 + 1;
  pbVar14 = pbVar2;
LAB_0010ab54:
  uVar16 = 0;
  puVar3 = (ulong *)(param_5 + (uVar5 * 0x9f5f >> 5 & 0x1fff) * 0x40);
  puVar17 = puVar3;
  pbVar7 = (byte *)0x0;
  do {
    pbVar12 = (byte *)*puVar17;
    pbVar19 = pbVar7;
    if ((pbVar12 < param_1) || (uVar18 = (long)pbVar10 - (long)pbVar12, 0x3ffe < uVar18 - 1)) {
      *puVar17 = (ulong)pbVar10;
    }
    else if ((((pbVar12[(long)pbVar7] == pbVar10[(long)pbVar7]) && (*pbVar12 == *pbVar10)) &&
             (pbVar12[1] == pbVar10[1])) && (pbVar12[2] == pbVar10[2])) {
      if (pbVar12[3] == pbVar10[3]) {
        if (pbVar12[4] != pbVar10[4]) {
          pbVar9 = pbVar10 + 5;
          goto LAB_0010ac5c;
        }
        if (pbVar12[5] != pbVar10[5]) {
          pbVar9 = pbVar10 + 6;
          goto LAB_0010ac5c;
        }
        pbVar9 = pbVar10 + 7;
        if ((pbVar12[6] != pbVar10[6]) || (pbVar9 = pbVar10 + 8, pbVar12[7] != pbVar10[7]))
        goto LAB_0010ac5c;
        pbVar19 = pbVar12 + 9;
        pbVar9 = pbVar10 + 9;
        if (pbVar12[8] != pbVar10[8]) goto LAB_0010ac5c;
        for (; (pbVar9 < pbVar1 && (*pbVar19 == *pbVar9)); pbVar19 = pbVar19 + 1) {
          pbVar9 = pbVar9 + 1;
        }
        pbVar19 = pbVar9 + -(long)pbVar10;
        if (pbVar7 < pbVar19) {
          uVar16 = uVar18;
          if (pbVar9 < pbVar1) goto LAB_0010ab8c;
          goto LAB_0010ad04;
        }
      }
      else {
        pbVar9 = pbVar10 + 4;
LAB_0010ac5c:
        pbVar19 = pbVar9 + (-1 - (long)pbVar10);
        if (pbVar7 < pbVar19) {
          uVar16 = uVar18;
          goto LAB_0010ab8c;
        }
      }
      if (pbVar7 == pbVar19 && uVar18 < uVar16) {
        uVar16 = uVar18;
      }
      pbVar19 = pbVar7;
    }
LAB_0010ab8c:
    if (puVar17 + 1 == puVar3 + 8) break;
    puVar17 = puVar17 + 1;
    pbVar7 = pbVar19;
  } while( true );
  puVar17[uVar15 - 7] = (ulong)pbVar10;
  uVar15 = (ulong)((int)uVar15 + 1U & 7);
  uVar18 = uVar16;
  if ((pbVar19 < (byte *)0x4) && ((pbVar19 != (byte *)0x3 || (0x2000 < uVar16)))) {
    pbVar7 = pbVar10 + 1;
    if (pbVar2 <= pbVar7) goto LAB_0010af74;
    uVar5 = (ulong)pbVar10[3] ^ (uVar5 ^ (ulong)*pbVar10 << 10) << 5;
    goto LAB_0010abe4;
  }
LAB_0010ad04:
  pbVar12 = pbVar6;
  pbVar9 = pbVar10;
  if (pbVar10 != pbVar8) {
    if (pbVar10 == pbVar14) {
      pbVar14 = pbVar10 + 4;
      pbVar12 = pbVar6 + 1;
      pbVar6[-2] = pbVar6[-2] & 0x1f;
      *pbVar6 = *pbVar8;
      pbVar9 = pbVar8 + 1;
    }
    else {
      uVar16 = (long)pbVar10 - (long)pbVar8;
      if (uVar16 < 0x20) {
        if (uVar16 < 4 && pbVar6 == pbVar11) {
          pbVar11[-2] = pbVar11[-2] | (byte)(((uint)uVar16 & 0xff) << 6);
        }
        else {
          *pbVar6 = (byte)uVar16;
          pbVar6 = pbVar6 + 1;
        }
        uVar13 = 0;
        do {
          pbVar6[uVar13] = pbVar8[uVar13];
          uVar13 = uVar13 + 1;
        } while (uVar16 != uVar13);
      }
      else {
        if (0x117 < uVar16) {
          pbVar12 = (byte *)_lzo1c_store_run();
          goto LAB_0010ad34;
        }
        pbVar14 = pbVar6 + 2;
        *pbVar6 = 0;
        pbVar6[1] = (byte)uVar16 - 0x20;
        uVar13 = 0;
        do {
          pbVar14[uVar13] = pbVar8[uVar13];
          uVar13 = uVar13 + 1;
          pbVar6 = pbVar14;
        } while (uVar16 != uVar13);
      }
      pbVar12 = pbVar6 + uVar16;
      pbVar14 = pbVar10 + 4;
    }
  }
LAB_0010ad34:
  pbVar7 = pbVar10 + (long)pbVar19;
  cVar4 = (char)pbVar19;
  pbVar8 = pbVar7;
  if (pbVar19 < (byte *)0x9) {
    if (uVar18 < 0x2001) {
      pbVar6 = pbVar12 + 2;
      *pbVar12 = (byte)(uVar18 - 1) & 0x1f | (cVar4 + -1) * ' ';
      pbVar12[1] = (byte)(uVar18 - 1 >> 5);
    }
    else {
      pbVar6 = pbVar12 + 3;
      pbVar12[1] = (byte)uVar18 & 0x3f;
      *pbVar12 = cVar4 - 3U | 0x20;
      pbVar12[2] = (byte)(uVar18 >> 6);
      pbVar11 = pbVar6;
    }
    if (pbVar2 <= pbVar7) goto LAB_0010af74;
    pbVar10 = pbVar9 + 1;
    while( true ) {
      pbVar8 = pbVar10 + 1;
      uVar5 = (ulong)pbVar10[2] ^ (uVar5 ^ (ulong)pbVar10[-1] << 10) << 5;
      *(byte **)(param_5 + (uVar5 * 0x9f5f >> 5 & 0x1fff) * 0x40) = pbVar10;
      if (pbVar7 <= pbVar8) break;
      pbVar10 = pbVar8;
    }
    uVar5 = (ulong)pbVar10[3] ^ (uVar5 ^ (ulong)*pbVar10 << 10) << 5;
  }
  else {
    pbVar11 = pbVar12 + 1;
    if (pbVar19 < (byte *)0x23) {
      *pbVar12 = cVar4 - 3U | 0x20;
    }
    else {
      *pbVar12 = 0x20;
      pbVar6 = pbVar11;
      for (pbVar19 = pbVar19 + -0x22; pbVar11 = pbVar6 + 1, (byte *)0xff < pbVar19;
          pbVar19 = pbVar19 + -0xff) {
        *pbVar6 = 0;
        pbVar6 = pbVar11;
      }
      *pbVar6 = (byte)pbVar19;
    }
    pbVar6 = pbVar11 + 2;
    *pbVar11 = (byte)uVar18 & 0x3f;
    pbVar11[1] = (byte)(uVar18 >> 6);
    if (pbVar2 <= pbVar7) {
LAB_0010af74:
      if (pbVar1 != pbVar8) {
        pbVar6 = (byte *)_lzo1c_store_run(pbVar6,pbVar8,(long)pbVar1 - (long)pbVar8);
      }
      *param_4 = (long)pbVar6 - (long)param_3;
      return 0;
    }
    pbVar11 = pbVar9 + 1;
    while( true ) {
      pbVar8 = pbVar11 + 1;
      uVar5 = (ulong)pbVar11[2] ^ (uVar5 ^ (ulong)pbVar11[-1] << 10) << 5;
      *(byte **)(param_5 + (uVar5 * 0x9f5f >> 5 & 0x1fff) * 0x40) = pbVar11;
      if (pbVar7 <= pbVar8) break;
      pbVar11 = pbVar8;
    }
    uVar5 = (ulong)pbVar11[3] ^ (uVar5 ^ (ulong)*pbVar11 << 10) << 5;
    pbVar11 = pbVar6;
  }
LAB_0010abe4:
  pbVar10 = pbVar7;
  goto LAB_0010ab54;
}

