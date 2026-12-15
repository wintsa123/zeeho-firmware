// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x101 处的操作。
// rea decompile_all
// name: FUN_002b5db0
// address: 0x2b5db0
// body: available
// range: 0x2b5db0-0x2b5e5f inclusive
// range: 0x2b5e74-0x2b5e9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5db0(long param_1,undefined8 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 *local_8;
  
  if (*(char *)(param_1 + 0x100) != '\0') {
    if (*(char *)(param_1 + 0x101) == '\0') {
      while( true ) {
        if (param_4 < param_3) {
          return;
        }
        cVar1 = FUN_002b0644(param_1,param_3,param_2);
        if (cVar1 != '\0') break;
        param_3 = param_3 + 1;
      }
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 002b5e94 to 002b5e97 has its CatchHandler @ 002b5e60 */
      FUN_002b5698(param_1,param_1 + 0xe8,param_1 + 0xe8,&local_8);
      FUN_001f3978(&local_8);
      return;
    }
    *(undefined1 *)(param_1 + 0x101) = 0;
  }
  FUN_002b3fb8(param_1,param_2,param_3,param_4,2);
  cVar1 = FUN_002b2cf8(param_1);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x102) != '\0')) {
    FUN_002b3d5c(param_1);
  }
  return;
}

