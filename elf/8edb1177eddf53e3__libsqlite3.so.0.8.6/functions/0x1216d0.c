// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_001216d0
// address: 0x1216d0
// body: available
// range: 0x1216d0-0x121797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001216d0(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_100 [31];
  undefined8 local_8;
  
  lVar3 = param_1;
  while (lVar3 != 0) {
    *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x38);
    lVar3 = *(long *)(lVar3 + 0x38);
  }
  memset(local_100,0,0x100);
  do {
    if (param_1 == 0) {
      lVar3 = 1;
      do {
        lVar2 = local_100[lVar3];
        if (lVar2 != 0) {
          if (local_100[0] == 0) {
            local_100[0] = lVar2;
          }
          else {
            local_100[0] = FUN_00113de0();
          }
        }
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x20);
      return;
    }
    lVar2 = *(long *)(param_1 + 0x20);
    lVar3 = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    do {
      lVar1 = local_100[lVar3];
      if (lVar1 == 0) {
        local_100[(int)lVar3] = param_1;
        goto LAB_00121758;
      }
      param_1 = FUN_00113de0(lVar1,param_1);
      local_100[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x1f);
    local_8 = FUN_00113de0(local_8,param_1);
LAB_00121758:
    param_1 = lVar2;
  } while( true );
}

