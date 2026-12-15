// 功能：功能未能确认。
// rea decompile_all
// name: ecMap_next
// address: 0x2b55b0
// body: available
// range: 0x2b55b0-0x2b561b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ecMap_next(long *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  
  if (*(long *)(param_2 + 2) != 0) {
    lVar2 = *(long *)(*(long *)(param_2 + 2) + 0x20);
    *(long *)(param_2 + 2) = lVar2;
    if (lVar2 != 0) {
      return *(undefined8 *)(lVar2 + 8);
    }
  }
  uVar1 = *(uint *)(param_1 + 1);
  uVar5 = (ulong)(*param_2 + 1);
  lVar2 = uVar5 << 3;
  while( true ) {
    uVar4 = (uint)uVar5;
    if (uVar1 <= uVar4) {
      *param_2 = uVar4;
      return 0;
    }
    lVar3 = *(long *)(*param_1 + lVar2);
    lVar2 = lVar2 + 8;
    *(long *)(param_2 + 2) = lVar3;
    if (lVar3 != 0) break;
    uVar5 = (ulong)(uVar4 + 1);
  }
  *param_2 = uVar4;
  return *(undefined8 *)(lVar3 + 8);
}

