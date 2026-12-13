// 功能：功能未能确认；可见对 pthread_getspecific、libusb_lock_events 的调用。
// rea decompile_all
// name: libusb_close
// address: 0x105134
// body: available
// range: 0x105134-0x1053cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1052f4 to 0x103df0 libusb_unlock_events (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void libusb_close(pthread_mutex_t *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  void *pvVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  FUN_0010480c(0,4,"libusb_close","");
  lVar8 = *(long *)(*(long *)((long)param_1 + 0x48) + 0x38);
  pvVar5 = pthread_getspecific(*(pthread_key_t *)(lVar8 + 0x164));
  if (pvVar5 == (void *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)(lVar8 + 0x1c8));
    if ((*(long *)(lVar8 + 0x1f8) == 0) && (*(long *)(lVar8 + 0x228) == lVar8 + 0x220)) {
      bVar4 = *(long *)(lVar8 + 0x238) != lVar8 + 0x230;
    }
    else {
      bVar4 = true;
    }
    *(int *)(lVar8 + 0x1fc) = *(int *)(lVar8 + 0x1fc) + 1;
    if (!bVar4) {
      FUN_00104e4c(lVar8);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0x1c8));
    libusb_lock_events(lVar8);
  }
  pthread_mutex_lock((pthread_mutex_t *)(lVar8 + 0xe8));
  lVar3 = *(long *)(*(long *)(lVar8 + 0xe0) + 8);
  lVar2 = *(long *)(lVar8 + 0xe0);
  while (lVar1 = lVar3, lVar2 != lVar8 + 0xd8) {
    if (param_1 == *(pthread_mutex_t **)(lVar2 + 0x70)) {
      pthread_mutex_lock((pthread_mutex_t *)(lVar2 + 0x40));
      if ((*(byte *)(lVar2 + 0x38) >> 2 & 1) == 0) {
        FUN_0010480c(lVar8,1,"do_close",
                     "Device handle closed while transfer was still being processed, but the device is still connected as far as we know"
                    );
        if ((*(byte *)(lVar2 + 0x38) >> 1 & 1) == 0) {
          pcVar7 = 
          "A cancellation hasn\'t even been scheduled on the transfer for which the device is closing"
          ;
          uVar6 = 1;
        }
        else {
          pcVar7 = 
          "A cancellation for an in-flight transfer hasn\'t completed but closing the device handle"
          ;
          uVar6 = 2;
        }
        FUN_0010480c(lVar8,uVar6,"do_close",pcVar7);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(lVar2 + 0x40));
      FUN_0010402c(lVar2);
      *(undefined8 *)(lVar2 + 0x70) = 0;
      FUN_0010480c(0,4,"do_close",
                   "Removed transfer %p from the in-flight list because device handle %p closed",
                   (undefined8 *)(lVar2 + 0x70),param_1);
    }
    lVar3 = *(long *)(lVar1 + 8);
    lVar2 = lVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0xe8));
  pthread_mutex_lock((pthread_mutex_t *)(lVar8 + 0x60));
  FUN_0010402c((long)param_1 + 0x38);
  pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0x60));
  FUN_0010ad44(param_1);
  libusb_unref_device(*(undefined8 *)((long)param_1 + 0x48));
  pthread_mutex_destroy(param_1);
  free(param_1);
  if (pvVar5 != (void *)0x0) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(lVar8 + 0x1c8));
  *(int *)(lVar8 + 0x1fc) = *(int *)(lVar8 + 0x1fc) + -1;
  if (((*(long *)(lVar8 + 0x1f8) == 0) && (*(long *)(lVar8 + 0x228) == lVar8 + 0x220)) &&
     (*(long *)(lVar8 + 0x238) == lVar8 + 0x230)) {
    FUN_00104eb4(lVar8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0x1c8));
  libusb_unlock_events(lVar8);
  return;
}

