// 功能：功能未能确认；可见对 close、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00103ad8
// address: 0x103ad8
// body: available
// range: 0x103ad8-0x103cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1d9cd2a875154f3675c37ca6beda2925bb93f408d570f35b69ccb4878064a34
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00103ad8(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  
  for (lVar4 = 0; (int)lVar4 < DAT_00117250; lVar4 = lVar4 + 1) {
    iVar5 = *(int *)(DAT_001179f0 + lVar4 * 0x58 + 0x10);
    if (iVar5 != -1) {
      close(iVar5);
    }
  }
  lVar4 = (long)DAT_001179e8 * 0x58;
  for (iVar5 = DAT_001179e8; iVar5 < DAT_00117250; iVar5 = iVar5 + 1) {
    if ((((*(long *)(DAT_001179f0 + lVar4) != 0) &&
         (iVar2 = *(int *)(DAT_001179f0 + lVar4 + 0x10), iVar2 != -1)) &&
        ((DAT_001179f8 < 1 || ((iVar2 < 3 || (DAT_001179f8 + 2 < iVar2)))))) &&
       (*(char *)(DAT_001179f0 + lVar4 + 0x48) != '\0')) {
      if (_Debug != 0) {
        dbgprintf("imuxsock: unlinking unix socket file[%d] %s\n",iVar5);
      }
      unlink(*(char **)(DAT_001179f0 + lVar4));
    }
    lVar4 = lVar4 + 0x58;
  }
  if (DAT_001179e8 == 0) {
    if (*(long *)(DAT_001179f0 + 0x38) != 0) {
      hashtable_destroy(*(long *)(DAT_001179f0 + 0x38),1);
    }
    ratelimitDestruct(*(undefined8 *)(DAT_001179f0 + 0x28));
  }
  lVar4 = 0x58;
  for (iVar5 = 1; lVar3 = DAT_001179f0, iVar5 < DAT_00117250; iVar5 = iVar5 + 1) {
    lVar1 = DAT_001179f0 + lVar4;
    if (*(void **)(DAT_001179f0 + lVar4) != (void *)0x0) {
      free(*(void **)(DAT_001179f0 + lVar4));
      *(undefined8 *)(lVar3 + lVar4) = 0;
    }
    if (*(long *)(lVar1 + 8) != 0) {
      (*DAT_00117278)(lVar1 + 8);
    }
    lVar3 = *(long *)(DAT_001179f0 + lVar4 + 0x38);
    if (lVar3 != 0) {
      hashtable_destroy(lVar3,1);
    }
    lVar3 = DAT_001179f0 + lVar4;
    lVar4 = lVar4 + 0x58;
    ratelimitDestruct(*(undefined8 *)(lVar3 + 0x28));
  }
  DAT_00117250 = 1;
  return 0;
}

