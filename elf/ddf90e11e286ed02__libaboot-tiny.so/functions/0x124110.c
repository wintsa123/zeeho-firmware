// 功能：功能未能确认；函数体调用了 FUN_00124b84、FUN_00124d1c。
// rea decompile_all
// name: FUN_00124110
// address: 0x124110
// body: available
// range: 0x124110-0x1242b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124110(long param_1)

{
  long lVar1;
  long lVar2;
  long local_10;
  long local_8;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x48) + 0x38);
  FUN_00124b84(0,4,"usbi_handle_disconnect","device %d.%d",
               *(undefined1 *)(*(long *)(param_1 + 0x48) + 0x48),
               *(undefined1 *)(*(long *)(param_1 + 0x48) + 0x4a));
  do {
    local_10 = 0;
    FUN_00124d1c(lVar1 + 0xf0);
    for (lVar2 = *(long *)(lVar1 + 0xe8); local_8 = lVar2 + -8, lVar2 != lVar1 + 0xe0;
        lVar2 = *(long *)(lVar2 + 8)) {
      if (*(long *)(lVar2 + 0x78) == param_1) {
        FUN_00124d1c(lVar2 + 0x40);
        if ((*(uint *)(lVar2 + 0x38) & 1) != 0) {
          local_10 = local_8;
        }
        FUN_00124fac(lVar2 + 0x40);
        if (local_10 != 0) break;
      }
    }
    FUN_00124fac(lVar1 + 0xf0);
    if (local_10 == 0) {
      return;
    }
    FUN_00124b84(0,4,"usbi_handle_disconnect","cancelling transfer %p from disconnect",
                 local_10 + 0x80);
    FUN_00124d1c(local_10 + 0x48);
    (*(code *)PTR_FUN_0013b318)(local_10);
    FUN_00124fac(local_10 + 0x48);
    FUN_0012435c(local_10,5);
  } while( true );
}

