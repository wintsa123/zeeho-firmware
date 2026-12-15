// 功能：功能未能确认；可见对 pthread_getspecific、pthread_setspecific 的调用。
// rea decompile_all
// name: FUN_0010ace0
// address: 0x10ace0
// body: available
// range: 0x10ace0-0x10b27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b27c to 0x104c30 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010ace0(void *param_1,undefined8 *param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  long *plVar7;
  long *plVar8;
  int *piVar9;
  long lVar10;
  pollfd *ppVar11;
  nfds_t __nmemb;
  pollfd *__fds;
  long *local_20;
  
  pvVar6 = pthread_getspecific(*(pthread_key_t *)((long)param_1 + 0x15c));
  if (pvVar6 != (void *)0x0) {
    return -6;
  }
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x1c0);
  pthread_setspecific(*(pthread_key_t *)((long)param_1 + 0x15c),param_1);
  pthread_mutex_lock(__mutex);
  if (*(int *)((long)param_1 + 0x218) == 0) {
    __fds = *(pollfd **)((long)param_1 + 0x208);
    __nmemb = *(nfds_t *)((long)param_1 + 0x210);
  }
  else {
    usbi_log(0,4,"handle_events","poll fds modified, reallocating");
    if (*(void **)((long)param_1 + 0x208) != (void *)0x0) {
      free(*(void **)((long)param_1 + 0x208));
      *(undefined8 *)((long)param_1 + 0x208) = 0;
    }
    __nmemb = *(size_t *)((long)param_1 + 0x210);
    if (__nmemb == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ctx->pollfds_cnt >= internal_nfds","libusb/io.c",0x823,"handle_events");
    }
    __fds = calloc(__nmemb,8);
    *(pollfd **)((long)param_1 + 0x208) = __fds;
    if (__fds == (pollfd *)0x0) {
      iVar5 = -0xb;
      pthread_mutex_unlock(__mutex);
      goto LAB_0010ae68;
    }
    lVar10 = *(long *)((long)param_1 + 0x200);
    if ((long)param_1 + 0x1f8 != lVar10) {
      ppVar11 = __fds;
      do {
        piVar9 = (int *)(lVar10 + -8);
        sVar2 = *(short *)(lVar10 + -4);
        lVar10 = *(long *)(lVar10 + 8);
        ppVar11->fd = *piVar9;
        ppVar11->events = sVar2;
        ppVar11 = ppVar11 + 1;
      } while ((long)param_1 + 0x1f8 != lVar10);
    }
    *(undefined4 *)((long)param_1 + 0x218) = 0;
    if (((*(int *)((long)param_1 + 0x1f0) == 0) &&
        (*(long *)((long)param_1 + 0x228) == (long)param_1 + 0x220)) &&
       (*(long *)((long)param_1 + 0x238) == (long)param_1 + 0x230)) {
      usbi_clear_event(param_1);
      __fds = *(pollfd **)((long)param_1 + 0x208);
      __nmemb = *(nfds_t *)((long)param_1 + 0x210);
    }
  }
  pthread_mutex_unlock(__mutex);
  lVar10 = (long)param_2[1] / 1000;
  iVar5 = (int)lVar10 + (int)*param_2 * 1000;
  if (param_2[1] != lVar10 * 1000) {
    iVar5 = iVar5 + 1;
  }
  while( true ) {
    usbi_log(0,4,"handle_events","poll() %d fds with timeout in %dms",__nmemb,iVar5);
    iVar4 = poll(__fds,__nmemb,iVar5);
    usbi_log(0,4,"handle_events","poll() returned %d",iVar4);
    if (iVar4 == 0) break;
    if (iVar4 == -1) {
      piVar9 = __errno_location();
      iVar1 = *piVar9;
      if (iVar1 == 4) {
        iVar5 = -10;
      }
      else {
LAB_0010af7c:
        iVar5 = -1;
        usbi_log(param_1,1,"handle_events","poll failed %d err=%d",iVar4,iVar1);
      }
      goto LAB_0010ae68;
    }
    if (iVar4 < 0) {
      piVar9 = __errno_location();
      iVar1 = *piVar9;
      goto LAB_0010af7c;
    }
    if (__fds->revents == 0) {
      iVar5 = FUN_00110898(param_1,__fds + 1,__nmemb - 1,iVar4);
      if (iVar5 == 0) {
LAB_0010b240:
        iVar5 = 0;
      }
      else {
LAB_0010ae3c:
        usbi_log(param_1,1,"handle_events","backend handle_events failed with error %d",iVar5);
      }
      goto LAB_0010ae68;
    }
    usbi_log(0,4,"handle_events","caught a fish on the event pipe");
    pthread_mutex_lock(__mutex);
    if (*(int *)((long)param_1 + 0x218) != 0) {
      usbi_log(0,4,"handle_events","someone updated the poll fds");
    }
    if (*(int *)((long)param_1 + 0x1f0) != 0) {
      usbi_log(0,4,"handle_events","someone is closing a device");
    }
    lVar10 = (long)param_1 + 0x220;
    bVar3 = *(long *)((long)param_1 + 0x228) == lVar10;
    if (bVar3) {
      local_20 = (long *)0x0;
    }
    else {
      usbi_log(0,4,"handle_events","hotplug message received");
      plVar7 = *(long **)((long)param_1 + 0x228);
      local_20 = plVar7 + -2;
      plVar8 = (long *)plVar7[1];
      *plVar8 = *plVar7;
      *(long **)(*plVar7 + 8) = plVar8;
      *plVar7 = 0;
      plVar7[1] = 0;
    }
    plVar7 = *(long **)((long)param_1 + 0x238);
    while (plVar7 != (long *)((long)param_1 + 0x230)) {
      plVar8 = (long *)plVar7[1];
      *plVar8 = *plVar7;
      *(long **)(*plVar7 + 8) = plVar8;
      *plVar7 = 0;
      plVar7[1] = 0;
      pthread_mutex_unlock(__mutex);
      iVar5 = (*(code *)0x0)(plVar7 + -3);
      if (iVar5 != 0) {
        usbi_log(param_1,1,"handle_events","backend handle_transfer_completion failed with error %d"
                 ,iVar5);
        pthread_mutex_lock(__mutex);
        goto LAB_0010b0a8;
      }
      pthread_mutex_lock(__mutex);
      plVar7 = *(long **)((long)param_1 + 0x238);
    }
    iVar5 = 0;
LAB_0010b0a8:
    if (((*(int *)((long)param_1 + 0x1f0) == 0) && (*(int *)((long)param_1 + 0x218) == 0)) &&
       ((lVar10 == *(long *)((long)param_1 + 0x228) &&
        (*(long **)((long)param_1 + 0x238) == (long *)((long)param_1 + 0x230))))) {
      usbi_clear_event(param_1);
    }
    pthread_mutex_unlock(__mutex);
    if (local_20 != (long *)0x0) {
      usbi_hotplug_match(param_1,local_20[1],(int)*local_20);
      if ((int)*local_20 == 2) {
        libusb_unref_device(local_20[1]);
      }
      free(local_20);
    }
    if (iVar5 != 0) goto LAB_0010ae68;
    if ((iVar4 + -1 != 0) &&
       (iVar5 = FUN_00110898(param_1,__fds + 1,__nmemb - 1,iVar4 + -1), iVar5 != 0))
    goto LAB_0010ae3c;
    if (bVar3) goto LAB_0010b240;
    iVar5 = 0;
  }
  iVar5 = FUN_0010ab38(param_1);
LAB_0010ae68:
  pthread_setspecific(*(pthread_key_t *)((long)param_1 + 0x15c),(void *)0x0);
  return iVar5;
}

