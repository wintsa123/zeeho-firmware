// 功能：功能未能确认；可见对 FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00141d2c
// address: 0x141d2c
// body: available
// range: 0x141d2c-0x141de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00141d2c(long param_1,ulong param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  undefined8 uVar8;
  
  lVar6 = param_1 + (param_2 & 0xffffffff) * 0x198;
  iVar2 = *(int *)(lVar6 + 8);
  if (iVar2 != 0) {
    uVar8 = *(undefined8 *)(lVar6 + 400);
    lVar6 = (param_2 & 0xffffffff) * 0x198 + 0x10;
    piVar1 = (int *)(param_1 + lVar6);
    lVar6 = FT_MulFix((long)*(int *)(param_1 + lVar6),uVar8);
    *(long *)(piVar1 + 2) = lVar6;
    *(ulong *)(piVar1 + 4) = lVar6 + 0x20U & 0xffffffffffffffc0;
    piVar4 = piVar1;
    while (piVar7 = piVar4 + 6, piVar7 != piVar1 + (ulong)(iVar2 - 1) * 6 + 6) {
      lVar5 = FT_MulFix((long)*piVar7,uVar8);
      lVar3 = lVar5 - *(long *)(piVar1 + 2);
      lVar6 = -lVar3;
      if (-1 < lVar3) {
        lVar6 = lVar3;
      }
      if (lVar6 < 0x80) {
        lVar5 = *(long *)(piVar1 + 2);
      }
      *(long *)(piVar4 + 8) = lVar5;
      *(ulong *)(piVar4 + 10) = lVar5 + 0x20U & 0xffffffffffffffc0;
      piVar4 = piVar7;
    }
  }
  return;
}

