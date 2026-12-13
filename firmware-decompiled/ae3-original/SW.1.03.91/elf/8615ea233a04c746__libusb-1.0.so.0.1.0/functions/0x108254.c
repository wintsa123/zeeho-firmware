// 功能：功能未能确认；可见对 timerfd_settime、__errno_location 的调用。
// rea decompile_all
// name: libusb_submit_transfer
// address: 0x108254
// body: available
// range: 0x108254-0x1085bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_submit_transfer(long *param_1)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  long *plVar1;
  long *plVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  itimerspec local_20;
  
  __mutex = (pthread_mutex_t *)(param_1 + -6);
  __mutex_00 = (pthread_mutex_t *)(*(long *)(*(long *)(*param_1 + 0x48) + 0x38) + 0xe8);
  FUN_0010480c(0,4,"libusb_submit_transfer","transfer %p",param_1);
  pthread_mutex_lock(__mutex_00);
  pthread_mutex_lock(__mutex);
  if ((*(byte *)(param_1 + -7) & 1) != 0) {
    pthread_mutex_unlock(__mutex_00);
    pthread_mutex_unlock(__mutex);
    return -6;
  }
  *(undefined1 *)(param_1 + -7) = 0;
  *(undefined1 *)((long)param_1 + -0x37) = 0;
  uVar3 = *(uint *)((long)param_1 + 0xc);
  lVar10 = *(long *)(*(long *)(*param_1 + 0x48) + 0x38);
  *(undefined4 *)(param_1 + -8) = 0;
  if (uVar3 == 0) {
    param_1[-10] = 0;
    param_1[-9] = 0;
LAB_00108320:
    plVar6 = *(long **)(lVar10 + 0xe0);
    plVar1 = (long *)(lVar10 + 0xd8);
    plVar2 = param_1 + -0xe;
    if (plVar6 == plVar1) {
      param_1[-0xe] = (long)plVar6;
      param_1[-0xd] = (long)plVar6;
      **(long **)(lVar10 + 0xe0) = (long)plVar2;
      *(long **)(lVar10 + 0xe0) = plVar2;
LAB_00108344:
      if (-1 < *(int *)(lVar10 + 0x240)) {
        if ((param_1[-10] != 0) || (param_1[-9] != 0)) {
          local_20.it_value.tv_nsec = param_1[-9] * 1000;
          local_20.it_interval.tv_sec = 0;
          local_20.it_interval.tv_nsec = 0;
          local_20.it_value.tv_sec = param_1[-10];
          FUN_0010480c(0,4,"add_to_flying_list","arm timerfd for timeout in %dms (first in line)",
                       *(undefined4 *)((long)param_1 + 0xc));
          iVar5 = timerfd_settime(*(int *)(lVar10 + 0x240),1,&local_20,(itimerspec *)0x0);
          if (iVar5 < 0) {
            piVar7 = __errno_location();
            iVar5 = -99;
            FUN_0010480c(lVar10,2,"add_to_flying_list","failed to arm first timerfd (errno %d)",
                         *piVar7);
          }
          else if (iVar5 == 0) goto LAB_00108554;
          FUN_00107f7c(plVar2);
          if (iVar5 != 0) goto LAB_0010842c;
        }
      }
    }
    else {
      lVar8 = param_1[-10];
      if ((lVar8 == 0) && (param_1[-9] == 0)) {
        param_1[-0xe] = *(long *)(lVar10 + 0xd8);
        param_1[-0xd] = (long)plVar1;
        *(long **)(*(long *)(lVar10 + 0xd8) + 8) = plVar2;
        *(long **)(lVar10 + 0xd8) = plVar2;
        goto LAB_00108344;
      }
      bVar4 = true;
      for (; plVar1 != plVar6; plVar6 = (long *)plVar6[1]) {
        lVar9 = plVar6[4];
        if ((((lVar9 == 0) && (plVar6[5] == 0)) || (lVar8 < lVar9)) ||
           ((lVar8 == lVar9 && (param_1[-9] < plVar6[5])))) {
          param_1[-0xe] = *plVar6;
          param_1[-0xd] = (long)plVar6;
          *(long **)(*plVar6 + 8) = plVar2;
          *plVar6 = (long)plVar2;
          goto LAB_00108550;
        }
        bVar4 = false;
      }
      param_1[-0xe] = *(long *)(lVar10 + 0xd8);
      param_1[-0xd] = (long)plVar1;
      *(long **)(*(long *)(lVar10 + 0xd8) + 8) = plVar2;
      *(long **)(lVar10 + 0xd8) = plVar2;
LAB_00108550:
      if (bVar4) goto LAB_00108344;
    }
LAB_00108554:
    pthread_mutex_unlock(__mutex_00);
    iVar5 = FUN_0010bae8(param_1 + -0xf);
    if (iVar5 == 0) {
      *(byte *)(param_1 + -7) = *(byte *)(param_1 + -7) | 1;
      libusb_ref_device(*(undefined8 *)(*param_1 + 0x48));
    }
    pthread_mutex_unlock(__mutex);
    if (iVar5 != 0) {
      FUN_00108088(param_1 + -0xf);
    }
  }
  else {
    iVar5 = FUN_0010ca48(0,&local_20);
    if (-1 < iVar5) {
      local_20.it_interval.tv_sec = local_20.it_interval.tv_sec + (ulong)(uVar3 / 1000);
      bVar4 = false;
      local_20.it_interval.tv_nsec =
           local_20.it_interval.tv_nsec + (ulong)((uVar3 % 1000) * 1000000);
      lVar9 = local_20.it_interval.tv_sec;
      for (lVar8 = local_20.it_interval.tv_nsec; 999999999 < lVar8; lVar8 = lVar8 + -1000000000) {
        bVar4 = true;
        lVar9 = lVar9 + 1;
      }
      if (bVar4) {
        local_20.it_interval.tv_sec = lVar9;
      }
      param_1[-10] = local_20.it_interval.tv_sec;
      param_1[-9] = lVar8 / 1000;
      goto LAB_00108320;
    }
    piVar7 = __errno_location();
    FUN_0010480c(*(undefined8 *)(*(long *)(*param_1 + 0x48) + 0x38),1,"calculate_timeout",
                 "failed to read monotonic clock, errno=%d",*piVar7);
LAB_0010842c:
    pthread_mutex_unlock(__mutex_00);
    pthread_mutex_unlock(__mutex);
  }
  return iVar5;
}

