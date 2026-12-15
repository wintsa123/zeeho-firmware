// 功能：功能未能确认；可见对 libusb_cancel_transfer、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010ab38
// address: 0x10ab38
// body: available
// range: 0x10ab38-0x10acdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010ab38(long param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  long local_10;
  long local_8;
  
  if (param_1 == 0) {
    param_1 = usbi_default_context;
  }
  lVar2 = param_1 + 0xd0;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xe0));
  if (*(long *)(param_1 + 0xd8) != lVar2) {
    iVar3 = FUN_0010ec48(0,&local_10);
    if (iVar3 < 0) goto LAB_0010acb0;
    lVar6 = *(long *)(param_1 + 0xd8) + -8;
    if (lVar2 == *(long *)(param_1 + 0xd8)) {
      iVar3 = 0;
      goto LAB_0010acb0;
    }
    do {
      while( true ) {
        lVar5 = *(long *)(lVar6 + 0x28);
        if ((lVar5 == 0) && (*(long *)(lVar6 + 0x30) == 0)) goto LAB_0010acac;
        if ((*(byte *)(lVar6 + 0x40) & 0x82) != 0) break;
        if ((local_10 < lVar5) ||
           ((local_10 == lVar5 && (local_8 / 1000 < *(long *)(lVar6 + 0x30))))) goto LAB_0010acac;
        *(byte *)(lVar6 + 0x40) = *(byte *)(lVar6 + 0x40) | 0x80;
        iVar3 = libusb_cancel_transfer(lVar6 + 0xa8);
        if (iVar3 == 0) {
          *(byte *)(lVar6 + 0x40) = *(byte *)(lVar6 + 0x40) | 1;
          break;
        }
        piVar4 = __errno_location();
        usbi_log(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0xa8) + 0x48) + 0x38),2,
                 "handle_timeout","async cancel failed %d errno=%d",iVar3,*piVar4);
        plVar1 = (long *)(lVar6 + 0x10);
        lVar6 = *plVar1 + -8;
        if (lVar2 == *plVar1) goto LAB_0010acac;
      }
      plVar1 = (long *)(lVar6 + 0x10);
      lVar6 = *plVar1 + -8;
    } while (lVar2 != *plVar1);
  }
LAB_0010acac:
  iVar3 = 0;
LAB_0010acb0:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xe0));
  return iVar3;
}

