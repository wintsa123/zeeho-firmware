// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001086dc
// address: 0x1086dc
// body: available
// range: 0x1086dc-0x108833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001086dc(void *param_1,ulong param_2)

{
  long lVar1;
  ulong local_30;
  ulong local_10;
  long local_8;
  
  lVar1 = DAT_001479b8;
  *(ulong *)(DAT_001479b8 + 0x858) = *(long *)(DAT_001479b8 + 0x858) - param_2;
  local_8 = *(long *)(lVar1 + 0x850);
  local_30 = param_2;
  while (local_30 != 0) {
    if (*(long *)(lVar1 + 0x840) == 0) {
      FUN_00105f14();
      local_8 = 0;
    }
    local_10 = *(long *)(lVar1 + 0x848) - local_8;
    if (local_30 <= local_10) {
      local_10 = local_30;
    }
    memcpy((void *)(*(long *)(lVar1 + 0x840) + local_8),param_1,local_10);
    local_8 = local_8 + local_10;
    local_30 = local_30 - local_10;
    if (*(long *)(lVar1 + 0x848) == local_8) {
      *(long *)(lVar1 + 0x850) = local_8;
      FUN_00118878();
      local_8 = 0;
    }
    if (((local_30 == 0) && (*(long *)(lVar1 + 0x858) == 0)) && (local_8 != 0)) {
      *(long *)(lVar1 + 0x850) = local_8;
      FUN_00118878();
      local_8 = 0;
      FUN_001084f4(0);
    }
  }
  *(long *)(lVar1 + 0x850) = local_8;
  return;
}

