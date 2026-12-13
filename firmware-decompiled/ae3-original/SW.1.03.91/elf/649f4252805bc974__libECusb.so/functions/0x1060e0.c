// 功能：功能未能确认；可见对 usbi_log、usbi_signal_event 的调用。
// rea decompile_all
// name: libusb_close
// address: 0x1060e0
// body: available
// range: 0x1060e0-0x1063af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1062e4 to 0x104b90 libusb_unlock_events (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void libusb_close(pthread_mutex_t *param_1)

{
  pthread_mutex_t *__mutex;
  undefined8 *puVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  usbi_log(0,4,"libusb_close","");
  lVar8 = *(long *)(*(long *)((long)param_1 + 0x48) + 0x38);
  __mutex = (pthread_mutex_t *)(lVar8 + 0x1c0);
  pthread_mutex_lock(__mutex);
  if (*(int *)(lVar8 + 0x1f0) == 0) {
    if ((*(int *)(lVar8 + 0x218) == 0) && (*(long *)(lVar8 + 0x228) == lVar8 + 0x220)) {
      *(undefined4 *)(lVar8 + 0x1f0) = 1;
      if (*(long *)(lVar8 + 0x238) == lVar8 + 0x230) {
        usbi_signal_event(lVar8);
      }
    }
    else {
      *(undefined4 *)(lVar8 + 0x1f0) = 1;
    }
  }
  else {
    *(int *)(lVar8 + 0x1f0) = *(int *)(lVar8 + 0x1f0) + 1;
  }
  pthread_mutex_unlock(__mutex);
  libusb_lock_events(lVar8);
  libusb_lock_events(lVar8);
  pthread_mutex_lock((pthread_mutex_t *)(lVar8 + 0xe0));
  lVar4 = *(long *)(lVar8 + 0xd8);
  lVar5 = lVar4 + -8;
  lVar7 = *(long *)(lVar4 + 8);
  while (bVar3 = lVar8 + 0xd0 != lVar4, lVar6 = lVar5, lVar4 = lVar7, bVar3) {
    while( true ) {
      lVar5 = lVar4 + -8;
      if (param_1 == *(pthread_mutex_t **)(lVar6 + 0xa8)) break;
      bVar3 = lVar8 + 0xd0 == lVar4;
      lVar6 = lVar5;
      lVar4 = *(long *)(lVar4 + 8);
      if (bVar3) goto LAB_00106240;
    }
    if ((*(byte *)(lVar6 + 0x40) >> 3 & 1) == 0) {
      usbi_log(lVar8,1,"do_close",
               "Device handle closed while transfer was still being processed, but the device is still connected as far as we know"
              );
      if ((*(byte *)(lVar6 + 0x40) >> 2 & 1) == 0) {
        usbi_log(lVar8,1,"do_close",
                 "A cancellation hasn\'t even been scheduled on the transfer for which the device is closing"
                );
      }
      else {
        usbi_log(lVar8,2,"do_close",
                 "A cancellation for an in-flight transfer hasn\'t completed but closing the device handle"
                );
      }
    }
    pthread_mutex_lock((pthread_mutex_t *)(lVar6 + 0x48));
    puVar1 = *(undefined8 **)(lVar6 + 0x10);
    *puVar1 = *(undefined8 *)(lVar6 + 8);
    *(undefined8 **)(*(long *)(lVar6 + 8) + 8) = puVar1;
    *(undefined8 *)(lVar6 + 8) = 0;
    *(undefined8 *)(lVar6 + 0x10) = 0;
    *(undefined8 *)(lVar6 + 0xa8) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(lVar6 + 0x48));
    usbi_log(0,4,"do_close",
             "Removed transfer %p from the in-flight list because device handle %p closed",
             (undefined8 *)(lVar6 + 0xa8),param_1);
    lVar7 = *(long *)(lVar4 + 8);
  }
LAB_00106240:
  pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0xe0));
  libusb_unlock_events(lVar8);
  pthread_mutex_lock((pthread_mutex_t *)(lVar8 + 0x60));
  puVar1 = *(undefined8 **)((long)param_1 + 0x40);
  *puVar1 = *(undefined8 *)((long)param_1 + 0x38);
  *(undefined8 **)(*(long *)((long)param_1 + 0x38) + 8) = puVar1;
  *(undefined8 *)((long)param_1 + 0x38) = 0;
  *(undefined8 *)((long)param_1 + 0x40) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0x60));
  FUN_0010dc30(param_1);
  libusb_unref_device(*(undefined8 *)((long)param_1 + 0x48));
  pthread_mutex_destroy(param_1);
  free(param_1);
  pthread_mutex_lock(__mutex);
  iVar2 = *(int *)(lVar8 + 0x1f0) + -1;
  *(int *)(lVar8 + 0x1f0) = iVar2;
  if ((((iVar2 == 0) && (*(int *)(lVar8 + 0x218) == 0)) &&
      (*(long *)(lVar8 + 0x228) == lVar8 + 0x220)) && (*(long *)(lVar8 + 0x238) == lVar8 + 0x230)) {
    usbi_clear_event(lVar8);
  }
  pthread_mutex_unlock(__mutex);
  libusb_unlock_events(lVar8);
  return;
}

