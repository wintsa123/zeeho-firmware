// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_00109cf4
// address: 0x109cf4
// body: available
// range: 0x109cf4-0x109e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109cf4(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  FUN_0010480c(0,4,"usbi_handle_disconnect","device %d.%d",
               *(undefined1 *)(*(long *)(param_1 + 0x48) + 0x40),
               *(undefined1 *)(*(long *)(param_1 + 0x48) + 0x50));
  do {
    pthread_mutex_lock((pthread_mutex_t *)(*(long *)(*(long *)(param_1 + 0x48) + 0x38) + 0xe8));
    for (lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x48) + 0x38) + 0xe0); lVar3 = lVar2 + -8,
        lVar2 != *(long *)(*(long *)(param_1 + 0x48) + 0x38) + 0xd8; lVar2 = *(long *)(lVar2 + 8)) {
      if (*(long *)(lVar2 + 0x70) == param_1) {
        pthread_mutex_lock((pthread_mutex_t *)(lVar2 + 0x40));
        if ((*(byte *)(lVar2 + 0x38) & 1) == 0) {
          lVar3 = 0;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(lVar2 + 0x40));
        if (lVar3 != 0) goto LAB_00109db8;
      }
    }
    lVar3 = 0;
LAB_00109db8:
    iVar1 = pthread_mutex_unlock
                      ((pthread_mutex_t *)(*(long *)(*(long *)(param_1 + 0x48) + 0x38) + 0xe8));
    if (lVar3 == 0) {
      return iVar1;
    }
    FUN_0010480c(0,4,"usbi_handle_disconnect","cancelling transfer %p from disconnect",lVar3 + 0x78)
    ;
    pthread_mutex_lock((pthread_mutex_t *)(lVar3 + 0x48));
    FUN_0010a548(lVar3);
    pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0x48));
    FUN_00108de4(lVar3,5);
  } while( true );
}

