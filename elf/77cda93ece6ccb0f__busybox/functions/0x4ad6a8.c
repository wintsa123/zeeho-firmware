// 功能：功能未能确认；检查条件 *param_4 != 0。
// rea decompile_all
// name: FUN_004ad6a8
// address: 0x4ad6a8
// body: available
// range: 0x4ad6a8-0x4ad9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004ad6a8(byte *param_1,uint param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  byte *pbVar11;
  undefined **ppuVar12;
  uint uVar13;
  long *plVar15;
  long *plVar14;
  undefined1 local_1;
  
  param_2 = param_2 & 0xf;
  bVar2 = param_2 != 10;
  uVar4 = 2;
  if (bVar2 && param_2 != 3) {
    uVar4 = param_3 & 0x11 | 2;
  }
  bVar1 = *param_1;
  bVar3 = *param_4 != 0;
  uVar13 = (param_3 & 1) * 0x100;
  if (bVar1 == 0x2d) {
    lVar9 = 0;
    pcVar6 = (char *)FUN_004ab3ec(0xf,DAT_00526d80);
    bVar3 = false;
    ppuVar12 = &PTR_DAT_004cd6d0;
    pbVar11 = DAT_00529370 + 99;
    DAT_00526d80 = pcVar6;
    do {
      if ((*pbVar11 != 0) && (**ppuVar12 != '\0')) {
        *pcVar6 = **ppuVar12;
        lVar9 = lVar9 + 1;
        pcVar6 = pcVar6 + 1;
        bVar3 = true;
      }
      ppuVar12 = ppuVar12 + -1;
      pbVar11 = pbVar11 + -1;
    } while (ppuVar12 != &PTR_FUN_004cd658);
    if (bVar3) {
      DAT_00526d80 = pcVar6;
    }
    goto LAB_004ad988;
  }
  uVar10 = (uint)bVar1;
  if (bVar1 < 0x2e) {
    if (uVar10 == 0x23) {
      uVar4 = *DAT_00529378;
    }
    else if (uVar10 < 0x24) {
      if (uVar10 != 0x21) goto LAB_004ad924;
      uVar4 = *(uint *)(DAT_00529370 + 0x308);
      if (uVar4 == 0) {
        return -1;
      }
    }
    else {
      if (uVar10 != 0x24) {
        if (uVar10 == 0x2a) {
LAB_004ad834:
          if (*param_4 != 0) {
            uVar13 = 0;
          }
          uVar10 = 0x20;
          if ((DAT_00529378[0x5a] >> 5 & 1) == 0) {
            uVar10 = (uint)*(byte *)(*(long *)(DAT_00529378 + 0x5c) + 4);
          }
          uVar13 = uVar13 | uVar10;
          goto LAB_004ad85c;
        }
        goto LAB_004ad924;
      }
      uVar4 = *(uint *)(DAT_00529370 + 8);
    }
  }
  else {
    if (uVar10 != 0x3f) {
      if (uVar10 < 0x40) {
        if (9 < uVar10 - 0x30) goto LAB_004ad924;
        iVar5 = FUN_00419e48();
        if (iVar5 < 0) {
          return -1;
        }
        if ((int)*DAT_00529378 < iVar5) {
          return -1;
        }
        if (iVar5 == 0) {
          lVar8 = *(long *)(DAT_00529370 + 0x30);
        }
        else {
          lVar8 = *(long *)(*(long *)(DAT_00529378 + 4) + (long)iVar5 * 8 + -8);
        }
      }
      else {
        if (uVar10 == 0x40) {
          if (!bVar3 || (param_3 & 1) == 0) goto LAB_004ad834;
LAB_004ad85c:
          lVar9 = 0;
          local_1 = (undefined1)uVar13;
          *param_4 = (uint)((uVar13 & 0xff) == 0);
          plVar14 = *(long **)(DAT_00529378 + 4);
          if (*(long **)(DAT_00529378 + 4) == (long *)0x0) {
            return -1;
          }
          while( true ) {
            plVar15 = plVar14 + 1;
            lVar8 = *plVar14;
            if (lVar8 == 0) break;
            lVar7 = FUN_00401240(lVar8);
            lVar9 = lVar9 + lVar7;
            FUN_004ab6f4(lVar8,lVar7,bVar3,uVar4);
            plVar14 = plVar15;
            if (*plVar15 != 0 && uVar13 != 0) {
              lVar9 = lVar9 + 1;
              FUN_004ab6f4(&local_1,1,bVar3,uVar4);
            }
          }
          goto LAB_004ad988;
        }
LAB_004ad924:
        lVar8 = FUN_004ad44c();
      }
      if (lVar8 == 0) {
        return -1;
      }
      lVar9 = FUN_00401240(lVar8);
      FUN_004ab6f4(lVar8,lVar9,bVar3,uVar4);
      if (!bVar2 && 0 < lVar9) {
        DAT_00526d80 = DAT_00526d80 + -lVar9;
        lVar9 = FUN_004ca80c(lVar8);
        return lVar9;
      }
      goto LAB_004ad988;
    }
    uVar4 = (uint)*DAT_00529370;
  }
  iVar5 = FUN_004ab7f4((long)(int)uVar4);
  lVar9 = (long)iVar5;
LAB_004ad988:
  if (!bVar2 || param_2 == 3) {
    DAT_00526d80 = DAT_00526d80 + -lVar9;
  }
  return lVar9;
}

