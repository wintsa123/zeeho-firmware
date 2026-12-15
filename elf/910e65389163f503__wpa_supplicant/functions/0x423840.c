// 功能：功能未能确认；函数体调用了 FUN_0041af0c、FUN_004161dc。
// rea decompile_all
// name: FUN_00423840
// address: 0x423840
// body: available
// range: 0x423840-0x4238d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00423840(undefined8 *param_1)

{
  undefined8 *puVar1;
  long local_10 [2];
  
  FUN_0041af0c(local_10);
  while ((puVar1 = (undefined8 *)*param_1, puVar1 != (undefined8 *)0x0 &&
         ((long)puVar1[0xc] <= local_10[0]))) {
    *param_1 = *puVar1;
    FUN_004161dc(2,"RSN: expired PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)((long)puVar1 + 0x6c),*(undefined1 *)((long)puVar1 + 0x6d),
                 *(undefined1 *)((long)puVar1 + 0x6e),*(undefined1 *)((long)puVar1 + 0x6f),
                 *(undefined1 *)(puVar1 + 0xe),*(undefined1 *)((long)puVar1 + 0x71));
    FUN_00423648(param_1,puVar1,2);
  }
  FUN_00423764(param_1);
  return;
}

