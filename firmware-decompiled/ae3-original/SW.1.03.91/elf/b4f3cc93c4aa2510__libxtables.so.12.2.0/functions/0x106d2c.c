// 功能：功能未能确认；可见将 param_1 写入 puVar1 偏移 1 处的操作。
// rea decompile_all
// name: xt_xlate_alloc
// address: 0x106d2c
// body: available
// range: 0x106d2c-0x106d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * xt_xlate_alloc(int param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = malloc(0x118);
  if (puVar1 != (undefined8 *)0x0) goto LAB_00106d68;
  do {
    puVar1 = (undefined8 *)(**(code **)(xt_params + 0x28))(4,&DAT_00109630);
LAB_00106d68:
    puVar2 = malloc((long)param_1);
    *puVar1 = puVar2;
  } while (puVar2 == (undefined1 *)0x0);
  *puVar2 = 0;
  *(int *)(puVar1 + 1) = param_1;
  *(int *)((long)puVar1 + 0xc) = param_1;
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined1 *)(puVar1 + 3) = 0;
  return puVar1;
}

