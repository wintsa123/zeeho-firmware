// 功能：功能未能确认；可见对 __gmpz_realloc、__gmpn_copyi 的调用。
// rea decompile_all
// name: FUN_00112f68
// address: 0x112f68
// body: available
// range: 0x112f68-0x1130ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112f68(int *param_1,long param_2,ulong param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  uVar2 = *(uint *)(param_2 + 4);
  uVar7 = param_3 >> 6;
  lVar9 = (long)(int)uVar2;
  lVar5 = -lVar9;
  if (-1 < lVar9) {
    lVar5 = lVar9;
  }
  lVar5 = lVar5 - uVar7;
  if (lVar5 < 1) {
    **(undefined8 **)(param_1 + 2) = 1;
    if (lVar9 == 0) {
      param_4 = 0;
    }
    else if ((int)(uVar2 ^ param_4) < 0) {
      param_4 = 0;
    }
    param_1[1] = param_4;
    return;
  }
  if (lVar5 < *param_1) {
    plVar3 = *(long **)(param_1 + 2);
  }
  else {
    plVar3 = (long *)__gmpz_realloc(param_1,lVar5 + 1);
  }
  if ((int)(uVar2 ^ param_4) < 0) {
    uVar6 = 0;
    lVar8 = 0;
  }
  else {
    lVar4 = 0;
    for (lVar8 = 0; lVar8 == 0 && lVar4 < (long)uVar7;
        lVar8 = *(long *)(*(long *)(param_2 + 8) + lVar8)) {
      lVar8 = lVar4 * 8;
      lVar4 = lVar4 + 1;
    }
    uVar6 = 0xffffffffffffffff;
  }
  if ((param_3 & 0x3f) == 0) {
    __gmpn_copyi(plVar3,*(long *)(param_2 + 8) + uVar7 * 8,lVar5,0);
    if (lVar8 == 0) goto LAB_0011305c;
  }
  else {
    uVar7 = __gmpn_rshift();
    lVar5 = lVar5 - (ulong)(plVar3[lVar5 + -1] == 0);
    if ((uVar7 & uVar6) == 0 && lVar8 == 0) goto LAB_0011305c;
    if (lVar5 == 0) {
      lVar5 = 1;
      *plVar3 = 1;
      goto LAB_0011305c;
    }
  }
  lVar4 = *plVar3;
  *plVar3 = lVar4 + 1;
  if (lVar4 + 1 == 0) {
    lVar4 = 1;
    do {
      if (lVar5 <= lVar4) {
        lVar4 = 1;
        goto LAB_001130b8;
      }
      lVar8 = plVar3[lVar4];
      plVar3[lVar4] = lVar8 + 1;
      lVar4 = lVar4 + 1;
    } while (lVar8 + 1 == 0);
  }
  lVar4 = 0;
LAB_001130b8:
  plVar3[lVar5] = lVar4;
  lVar5 = lVar5 + lVar4;
LAB_0011305c:
  iVar1 = -(int)lVar5;
  if (-1 < lVar9) {
    iVar1 = (int)lVar5;
  }
  param_1[1] = iVar1;
  return;
}

