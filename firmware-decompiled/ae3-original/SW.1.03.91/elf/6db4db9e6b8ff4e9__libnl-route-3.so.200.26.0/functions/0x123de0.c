// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、pthread_rwlock_unlock 的调用。
// rea decompile_all
// name: rtnl_link_unregister_info
// address: 0x123de0
// body: available
// range: 0x123de0-0x123ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rtnl_link_unregister_info(undefined **param_1)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_0016d0e0);
  ppuVar5 = (undefined **)PTR_LOOP_00169aa0;
  do {
    if (ppuVar5 == &PTR_LOOP_00169aa0) {
      uVar4 = 0xfffffff6;
LAB_00123e20:
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0016d0e0);
      return uVar4;
    }
    if (ppuVar5 + -0xb == param_1) {
      if (*(int *)(ppuVar5 + -10) < 1) {
        puVar1 = *ppuVar5;
        *(undefined **)(puVar1 + 8) = ppuVar5[1];
        *(undefined **)ppuVar5[1] = puVar1;
        if (0 < _nl_debug) {
          piVar3 = __errno_location();
          iVar2 = *piVar3;
          fprintf(_stderr,"DBG<1>%20s:%-4u %s: Unregistered link info operations %s\n",
                  "lib/route/link/api.c",0xa3,"rtnl_link_unregister_info",ppuVar5[-0xb]);
          *piVar3 = iVar2;
        }
        uVar4 = 0;
      }
      else {
        uVar4 = 0xffffffe7;
      }
      goto LAB_00123e20;
    }
    ppuVar5 = (undefined **)*ppuVar5;
  } while( true );
}

