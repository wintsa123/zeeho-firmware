// 功能：功能未能确认；可见对 qCalculateGrowingBlockSize、realloc 的调用。
// rea decompile_all
// name: FUN_002af2d4
// address: 0x2af2d4
// body: available
// range: 0x2af2d4-0x2af387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002af2d4(long *param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  void *pvVar4;
  undefined1 auVar5 [12];
  
  pvVar4 = (void *)*param_1;
  uVar1 = *(uint *)((long)pvVar4 + 8);
  if (*(uint *)((long)pvVar4 + 0x10) == uVar1) {
    auVar5 = qCalculateGrowingBlockSize((ulong)(uVar1 + 1),0x20,0);
    pvVar4 = realloc(pvVar4,auVar5._0_8_);
    *param_1 = (long)pvVar4;
    *(int *)((long)pvVar4 + 0x10) = auVar5._8_4_;
    *(undefined4 *)((long)pvVar4 + (ulong)uVar1 * 0x20 + 8) = 0;
  }
  lVar2 = *param_1;
  uVar3 = *(uint *)(lVar2 + (ulong)uVar1 * 0x20 + 8);
  if (uVar3 == 0) {
    uVar3 = uVar1 + 1;
    if (uVar3 < *(uint *)(lVar2 + 0x10)) {
      *(undefined4 *)(lVar2 + (ulong)uVar3 * 0x20 + 8) = 0;
    }
  }
  *(uint *)(lVar2 + 8) = uVar3;
  *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) + 1;
  return uVar1;
}

