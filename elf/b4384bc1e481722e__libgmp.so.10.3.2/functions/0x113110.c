// 功能：功能未能确认；可见对 __gmpz_realloc、__gmpn_copyi 的调用。
// rea decompile_all
// name: FUN_00113110
// address: 0x113110
// body: available
// range: 0x113110-0x1132eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113110(int *param_1,int *param_2,ulong param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  
  uVar2 = param_2[1];
  lVar10 = (long)(int)uVar2;
  if (lVar10 == 0) {
LAB_00113140:
    param_1[1] = 0;
  }
  else {
    uVar7 = param_3 >> 6;
    lVar8 = -lVar10;
    if (-1 < lVar10) {
      lVar8 = lVar10;
    }
    plVar11 = *(long **)(param_2 + 2);
    if ((int)(uVar2 ^ param_4) < 0) {
      if (param_2 == param_1) {
        if (lVar8 <= (long)uVar7) {
          return;
        }
        plVar3 = plVar11;
      }
      else {
        lVar4 = lVar8;
        if ((long)uVar7 < lVar8) {
          lVar4 = uVar7 + 1;
        }
        if (*param_1 < lVar4) {
          plVar3 = (long *)__gmpz_realloc(param_1,lVar4);
        }
        else {
          plVar3 = *(long **)(param_1 + 2);
        }
        __gmpn_copyi(plVar3,plVar11,lVar4);
        if (lVar8 <= (long)uVar7) {
          param_1[1] = uVar2;
          return;
        }
      }
    }
    else {
      if ((long)uVar7 < lVar8) {
        for (lVar4 = 0; lVar4 < (long)uVar7; lVar4 = lVar4 + 1) {
          if (plVar11[lVar4] != 0) goto LAB_00113234;
        }
        if ((plVar11[uVar7] & (-1L << (param_3 & 0x3f) ^ 0xffffffffffffffffU)) == 0)
        goto LAB_00113140;
      }
LAB_00113234:
      if ((long)uVar7 < (long)*param_1) {
        plVar3 = *(long **)(param_1 + 2);
      }
      else {
        plVar3 = (long *)__gmpz_realloc(param_1,uVar7 + 1);
      }
      plVar11 = *(long **)(param_2 + 2);
      if ((long)uVar7 < lVar8) {
        lVar8 = uVar7 + 1;
      }
      plVar5 = plVar3;
      lVar4 = lVar8;
      while( true ) {
        lVar4 = lVar4 + -1;
        if (*plVar11 != 0) break;
        *plVar5 = 0;
        if (lVar4 == 0) goto LAB_00113290;
        plVar11 = plVar11 + 1;
        plVar5 = plVar5 + 1;
      }
      *plVar5 = -*plVar11;
      if (lVar4 != 0) {
        __gmpn_com(plVar5 + 1,plVar11 + 1);
      }
LAB_00113290:
      for (; lVar8 <= (long)uVar7; lVar8 = lVar8 + 1) {
        plVar3[lVar8] = -1;
      }
      lVar10 = -lVar10;
    }
    uVar6 = plVar3[uVar7] & (-1L << (param_3 & 0x3f) ^ 0xffffffffffffffffU);
    plVar3[uVar7] = uVar6;
    while (uVar6 == 0) {
      if (uVar7 == 0) goto LAB_00113140;
      uVar6 = plVar3[uVar7 - 1];
      uVar7 = uVar7 - 1;
    }
    iVar9 = (int)uVar7 + 1;
    iVar1 = -iVar9;
    if (-1 < lVar10) {
      iVar1 = iVar9;
    }
    param_1[1] = iVar1;
  }
  return;
}

