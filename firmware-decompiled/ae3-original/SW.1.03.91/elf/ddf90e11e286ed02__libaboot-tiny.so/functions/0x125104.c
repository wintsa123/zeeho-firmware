// 功能：功能未能确认；通过 param_1 + 0x128 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00125104
// address: 0x125104
// body: available
// range: 0x125104-0x12525b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125104(long param_1,int param_2)

{
  bool bVar1;
  long lVar2;
  int *local_8;
  
  bVar1 = false;
  FUN_00124b84(0,4,"usbi_remove_event_source","remove fd %d",param_2);
  FUN_00124d1c(param_1 + 0x1d0);
  lVar2 = *(long *)(param_1 + 0x210);
  do {
    local_8 = (int *)(lVar2 + -8);
    if (lVar2 == param_1 + 0x208) {
LAB_001251a8:
      if (bVar1) {
        FUN_0011023c(lVar2);
        FUN_0011011c(lVar2,param_1 + 0x218);
        FUN_00123dec(param_1);
        FUN_00124fac(param_1 + 0x1d0);
        if (*(long *)(param_1 + 0x128) != 0) {
          (**(code **)(param_1 + 0x128))(param_2,*(undefined8 *)(param_1 + 0x130));
        }
      }
      else {
        FUN_00124b84(0,4,"usbi_remove_event_source","couldn\'t find fd %d to remove",param_2);
        FUN_00124fac(param_1 + 0x1d0);
      }
      return;
    }
    if (*local_8 == param_2) {
      bVar1 = true;
      goto LAB_001251a8;
    }
    lVar2 = *(long *)(lVar2 + 8);
  } while( true );
}

