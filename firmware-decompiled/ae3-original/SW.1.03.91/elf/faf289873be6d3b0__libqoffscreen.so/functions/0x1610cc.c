// 功能：功能未能确认；可见对 FT_MulFix 的调用。
// rea decompile_all
// name: FUN_001610cc
// address: 0x1610cc
// body: available
// range: 0x1610cc-0x1611b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001610cc(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  
  if (param_1 == (uint *)0x0) {
    return 6;
  }
  uVar1 = param_1[1];
  if (param_2 < param_1[1]) {
    uVar1 = param_2;
  }
  iVar5 = 0;
  uVar7 = 0;
  while (uVar6 = (uint)uVar7, uVar6 < *param_1) {
    lVar2 = 0x10000;
    for (uVar4 = 0; uVar4 < param_1[1]; uVar4 = uVar4 + 1) {
      if (uVar4 < uVar1) {
        lVar3 = *(long *)(param_3 + (ulong)uVar4 * 8);
        if (0x10000 < lVar3) {
          lVar3 = 0x10000;
        }
        if (lVar3 < 0) {
          lVar3 = 0;
        }
      }
      else {
        lVar3 = 0x8000;
      }
      if ((1 << (ulong)(uVar4 & 0x1f) & uVar6) == 0) {
        lVar3 = 0x10000 - lVar3;
      }
      lVar2 = FT_MulFix(lVar2,lVar3);
    }
    if (lVar2 != *(long *)(*(long *)(param_1 + 0x42) + uVar7 * 8)) {
      *(long *)(*(long *)(param_1 + 0x42) + uVar7 * 8) = lVar2;
      iVar5 = 1;
    }
    uVar7 = (ulong)(uVar6 + 1);
  }
  return iVar5 + -1;
}

