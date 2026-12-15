// 功能：功能未能确认；可见对 usbi_log、__errno_location 的调用。
// rea decompile_all
// name: libusb_submit_transfer
// address: 0x10a688
// body: available
// range: 0x10a688-0x10aa07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_submit_transfer(long *param_1)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  long *plVar2;
  pthread_mutex_t *ppVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  int *piVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long local_10;
  long lStack_8;
  
  __mutex = (pthread_mutex_t *)(param_1 + -0xc);
  usbi_log(0,4,"libusb_submit_transfer","transfer %p",param_1);
  ppVar3 = (pthread_mutex_t *)(param_1 + -6);
  pthread_mutex_lock(__mutex);
  pthread_mutex_lock(ppVar3);
  if ((*(byte *)(param_1 + -0xd) >> 5 & 1) != 0) {
    iVar5 = -6;
    pthread_mutex_unlock(ppVar3);
LAB_0010a8b0:
    pthread_mutex_unlock(__mutex);
    return iVar5;
  }
  bVar8 = 0x10;
  uVar4 = *(uint *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + -0xe) = 0;
  *(undefined1 *)(param_1 + -0xd) = 0;
  if (uVar4 != 0) {
    iVar5 = FUN_0010ec48(0,&local_10);
    if (iVar5 < 0) {
      piVar7 = __errno_location();
      usbi_log(*(undefined8 *)(*(long *)(*param_1 + 0x48) + 0x38),1,"calculate_timeout",
               "failed to read monotonic clock, errno=%d",*piVar7);
      pthread_mutex_unlock(ppVar3);
      pthread_mutex_unlock(__mutex);
      return -99;
    }
    local_10 = local_10 + (ulong)uVar4 / 1000;
    lStack_8 = lStack_8 + (ulong)((uVar4 % 1000) * 1000000);
    lVar11 = lStack_8;
    lVar9 = local_10;
    if (999999999 < lStack_8) {
      do {
        lVar9 = lVar9 + 1;
        lVar11 = lVar11 + -1000000000;
      } while (999999999 < lVar11);
    }
    param_1[-0x10] = lVar9;
    bVar8 = *(byte *)(param_1 + -0xd) | 0x10;
    param_1[-0xf] = lVar11 / 1000;
  }
  *(byte *)(param_1 + -0xd) = bVar8;
  pthread_mutex_unlock(ppVar3);
  lVar11 = *(long *)(*(long *)(*param_1 + 0x48) + 0x38);
  pthread_mutex_lock((pthread_mutex_t *)(lVar11 + 0xe0));
  plVar6 = *(long **)(lVar11 + 0xd8);
  plVar1 = (long *)(lVar11 + 0xd0);
  plVar2 = param_1 + -0x14;
  if (plVar6 == plVar1) {
    param_1[-0x14] = (long)plVar6;
    param_1[-0x13] = (long)plVar6;
    **(long **)(lVar11 + 0xd8) = (long)plVar2;
    *(long **)(lVar11 + 0xd8) = plVar2;
  }
  else {
    lVar9 = param_1[-0x10];
    if ((lVar9 != 0) || (param_1[-0xf] != 0)) {
      for (; plVar6 != plVar1; plVar6 = (long *)plVar6[1]) {
        lVar10 = plVar6[4];
        if ((((lVar10 == 0) && (plVar6[5] == 0)) || (lVar9 < lVar10)) ||
           ((lVar9 == lVar10 && (param_1[-0xf] < plVar6[5])))) {
          param_1[-0x14] = *plVar6;
          param_1[-0x13] = (long)plVar6;
          *(long **)(*plVar6 + 8) = plVar2;
          *plVar6 = (long)plVar2;
          goto LAB_0010a854;
        }
      }
    }
    param_1[-0x14] = *(long *)(lVar11 + 0xd0);
    param_1[-0x13] = (long)plVar1;
    *(long **)(*(long *)(lVar11 + 0xd0) + 8) = plVar2;
    *(long **)(lVar11 + 0xd0) = plVar2;
  }
LAB_0010a854:
  pthread_mutex_unlock((pthread_mutex_t *)(lVar11 + 0xe0));
  libusb_ref_device(*(undefined8 *)(*param_1 + 0x48));
  iVar5 = FUN_0010e588(param_1 + -0x15);
  pthread_mutex_lock(ppVar3);
  bVar8 = *(byte *)(param_1 + -0xd);
  *(byte *)(param_1 + -0xd) = bVar8 & 0xef;
  if (iVar5 == 0) {
    if ((bVar8 >> 3 & 1) == 0) {
      if ((bVar8 >> 6 & 1) == 0) {
        *(byte *)(param_1 + -0xd) = bVar8 & 0xef | 0x20;
      }
      pthread_mutex_unlock(ppVar3);
      iVar5 = 0;
      goto LAB_0010a8b0;
    }
    iVar5 = -4;
    FUN_0010e4e0(param_1 + -0x15);
  }
  pthread_mutex_unlock(ppVar3);
  libusb_unref_device(*(undefined8 *)(*param_1 + 0x48));
  ppVar3 = (pthread_mutex_t *)(*(long *)(*(long *)(*param_1 + 0x48) + 0x38) + 0xe0);
  pthread_mutex_lock(ppVar3);
  plVar1 = (long *)param_1[-0x13];
  *plVar1 = param_1[-0x14];
  *(long **)(param_1[-0x14] + 8) = plVar1;
  param_1[-0x14] = 0;
  param_1[-0x13] = 0;
  pthread_mutex_unlock(ppVar3);
  pthread_mutex_unlock(__mutex);
  return iVar5;
}

