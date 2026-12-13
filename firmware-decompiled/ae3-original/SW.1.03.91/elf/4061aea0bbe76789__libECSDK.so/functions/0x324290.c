// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_00324290
// address: 0x324290
// body: available
// range: 0x324290-0x3242c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Switch with 1 destination removed at 0x003242c0 */

void FUN_00324290(long param_1,uint param_2)

{
  *(uint *)(param_1 + 0x48) = param_2;
  if (param_2 == 0xf) {
    *(int *)(*(long *)(param_1 + 0xc0) + 0x1c) = *(int *)(*(long *)(param_1 + 0xc0) + 0x1c) + -1;
    if (*(long *)(param_1 + 0x10) != 0) {
      FUN_00345000(*(long *)(param_1 + 0x10) + 0x438,param_1 + 0x30,0);
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    FUN_00327088(param_1);
    return;
  }
  if (*(code **)(&DAT_004ae7f0 + (ulong)param_2 * 8) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x003242ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_004ae7f0 + (ulong)param_2 * 8))();
  return;
}

