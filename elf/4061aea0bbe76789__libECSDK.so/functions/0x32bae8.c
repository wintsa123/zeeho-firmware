// 功能：功能未能确认；可见返回表达式 plVar3 != param_1。
// rea decompile_all
// name: FUN_0032bae8
// address: 0x32bae8
// body: available
// range: 0x32bae8-0x32bb8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0032bae8(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  lVar4 = *param_1;
  uVar2 = *(ulong *)(*(long *)(lVar4 + 0xc0) + 0x148);
  if ((long)uVar2 < 0) {
    uVar2 = (ulong)(*(int *)(*(long *)(lVar4 + 0xc0) + 0x18) << 2);
  }
  *param_1 = 0;
  auVar5 = FUN_00332af0();
  *(undefined1 (*) [16])(param_1 + 0x4c) = auVar5;
  if ((uVar2 == 0) || (uVar1 = FUN_0032b338(lVar4), uVar1 <= uVar2)) {
    plVar3 = (long *)0x0;
  }
  else {
    FUN_0033cca8(lVar4,"Connection cache is full, closing the oldest one.\n");
    plVar3 = (long *)FUN_0032b988(lVar4);
    if (plVar3 != (long *)0x0) {
      FUN_0033e4e8(lVar4,plVar3,0);
    }
  }
  return plVar3 != param_1;
}

