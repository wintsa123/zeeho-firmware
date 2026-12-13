// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: __IteratorGetID
// address: 0x115f04
// body: available
// range: 0x115f04-0x1161ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

kerrno __IteratorGetID(void *hself,StringCtn *id)

{
  ulong uVar1;
  StringCtn *id_local;
  void *hself_local;
  Iterator *it;
  
  if (hself == (void *)0x0) {
    return KERR_NULL_PTR;
  }
  (*id->setTo8)(id,"",0);
  if (*(long *)((long)hself + 0x18) == 0) {
    return KERR_NO_DATA;
  }
  if (*(int *)(*(long *)hself + 0x20) == 3) {
    (*id->setTo8)(id,(char *)(*(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10)),3);
  }
  else if ((*(int *)(*(long *)hself + 0x20) == 4) || (*(int *)(*(long *)hself + 0x20) == 5)) {
    (*id->setTo8)(id,(char *)(*(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10)),4);
  }
  else {
    uVar1 = *(ulong *)((long)hself + 0x10);
    if (uVar1 == 0x5d) {
      (*id->setTo8)(id,"TYE",3);
    }
    else {
      if (uVar1 < 0x5e) {
        if (uVar1 == 0x21) {
          (*id->setTo8)(id,"TP1",3);
          return KERR_NONE;
        }
        if (uVar1 == 0x3f) {
          (*id->setTo8)(id,"TAL",3);
          return KERR_NONE;
        }
        if (uVar1 == 3) {
          (*id->setTo8)(id,"TT2",3);
          return KERR_NONE;
        }
      }
      else {
        if (uVar1 == 0x7e) {
          (*id->setTo8)(id,"TRK",3);
          return KERR_NONE;
        }
        if (uVar1 == 0x7f) {
          (*id->setTo8)(id,"TCO",3);
          return KERR_NONE;
        }
        if (uVar1 == 0x61) {
          (*id->setTo8)(id,"COM",3);
          return KERR_NONE;
        }
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mshould not be here.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__IteratorGetID",0x129);
      }
    }
  }
  return KERR_NONE;
}

