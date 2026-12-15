// 功能：功能未能确认；可见对 FT_MulFix、FT_DivFix 的调用。
// rea decompile_all
// name: FUN_00166898
// address: 0x166898
// body: available
// range: 0x166898-0x1669e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00166898(long param_1,long param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  
  plVar7 = (long *)(param_2 + 0x10);
  if (param_3 == 0) {
    plVar7 = (long *)(param_2 + 8);
  }
  lVar1 = *plVar7;
  lVar5 = param_1 + (ulong)param_3 * 0x38a8;
  plVar7 = (long *)(param_2 + 0x20);
  if (param_3 == 0) {
    plVar7 = (long *)(param_2 + 0x18);
  }
  lVar2 = *plVar7;
  if ((*(long *)(lVar5 + 0x38e8) != lVar1) || (*(long *)(lVar5 + 0x38f0) != lVar2)) {
    lVar6 = (ulong)param_3 * 0x38a8;
    lVar5 = param_1 + lVar6;
    plVar7 = (long *)(param_1 + lVar6 + 0x200);
    *(long *)(lVar5 + 0x50) = lVar1;
    *(long *)(lVar5 + 0x58) = lVar2;
    *(long *)(lVar5 + 0x38e8) = lVar1;
    *(long *)(lVar5 + 0x38f0) = lVar2;
    for (uVar8 = 0; uVar8 < *(uint *)(lVar5 + 0x1fc); uVar8 = uVar8 + 1) {
      lVar6 = FT_MulFix(*plVar7,lVar1);
      plVar7[1] = lVar6 + lVar2;
      plVar7[2] = lVar6 + lVar2;
      lVar6 = FT_MulFix(plVar7[3],lVar1);
      plVar7[4] = lVar6 + lVar2;
      plVar7[5] = lVar6 + lVar2;
      *(uint *)(plVar7 + 6) = *(uint *)(plVar7 + 6) & 0xfffffffe;
      lVar6 = FT_MulFix(*plVar7 - plVar7[3],lVar1);
      if (lVar6 + 0x30U < 0x61) {
        uVar3 = plVar7[1] + 0x20U & 0xffffffffffffffc0;
        plVar7[2] = uVar3;
        lVar4 = FT_DivFix(uVar3,lVar1);
        lVar4 = lVar4 - plVar7[3];
        lVar6 = -lVar4;
        if (-1 < lVar4) {
          lVar6 = lVar4;
        }
        lVar6 = FT_MulFix(lVar6,lVar1);
        uVar3 = lVar6 + 0x20U & 0xffffffffffffffc0;
        if (lVar6 < 0x20) {
          uVar3 = 0;
        }
        if (lVar4 < 0) {
          uVar3 = -uVar3;
        }
        plVar7[5] = plVar7[2] - uVar3;
        *(uint *)(plVar7 + 6) = *(uint *)(plVar7 + 6) | 1;
      }
      plVar7 = plVar7 + 7;
    }
  }
  return;
}

