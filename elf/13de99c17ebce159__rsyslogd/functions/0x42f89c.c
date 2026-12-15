// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_0042f89c
// address: 0x42f89c
// body: available
// range: 0x42f89c-0x42fbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042f89c(long param_1,long param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 local_8;
  
  *param_3 = 0;
  iVar8 = *(int *)(param_2 + 0x38);
  FUN_0042f670();
  if (*(int *)(param_1 + 0x10) == 2) {
    *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(*(long *)(param_1 + 0x280) + 0x14);
  }
  iVar2 = 0;
  iVar9 = 0;
  while( true ) {
    iVar7 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x14);
    if ((iVar7 < 1) || (*(int *)(param_1 + 0x94) <= iVar9)) goto LAB_0042f9bc;
    lVar3 = *(long *)(param_1 + 0x280);
    if (lVar3 == 0) {
      lVar3 = 0;
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(lVar3 + 0x14);
      lVar3 = *(long *)(lVar3 + 0x48);
    }
    lVar4 = *(long *)(param_1 + 0x278);
    if (lVar4 == 0) {
      lVar4 = 0;
      iVar6 = -1;
    }
    else {
      iVar6 = *(int *)(lVar4 + 0x14);
      lVar4 = *(long *)(lVar4 + 0x48);
    }
    if ((iVar1 == iVar6 && iVar1 != -1) && (lVar3 == lVar4)) break;
    iVar1 = (**(code **)(param_1 + 200))(param_1,&local_8);
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x340));
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x340));
    if (iVar1 == -0x7f8) {
      iVar8 = 0;
      if (Debug != 0) {
        uVar5 = (*DAT_004878e8)(param_1);
        dbgprintf("fatal error on disk queue \'%s\': file \'%s\' not found, queue size said to be %d"
                  ,uVar5,&DAT_0045f9bc,iVar7);
LAB_0042fb60:
        iVar8 = 0;
      }
      goto LAB_0042fa14;
    }
    if (iVar1 != 0) goto LAB_0042fb60;
    iVar1 = FUN_0042d934(param_1,*(undefined4 *)(param_1 + 0x20),local_8);
    if (iVar1 == -0x839) {
      iVar2 = iVar2 + 1;
    }
    else {
      if (iVar1 != 0) goto LAB_0042fb60;
      lVar3 = (long)iVar9;
      iVar9 = iVar9 + 1;
      *(undefined8 *)(*(long *)(param_2 + 0x48) + lVar3 * 8) = local_8;
      *(undefined1 *)(*(long *)(param_2 + 0x50) + lVar3) = 0;
    }
  }
  if (Debug != 0) {
    uVar5 = (*DAT_004878e8)(param_1);
    dbgprintf("problem on disk queue \'%s\': queue size log %d, phys %d, but rd_fd=wr_rd=%d and offs=%ld\n"
              ,uVar5,iVar7,*(undefined4 *)(param_1 + 0x20),iVar1,lVar3);
  }
  *param_3 = iVar7;
  iOverallQueueSize = iOverallQueueSize - iVar7;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - iVar7;
  iVar7 = 0;
LAB_0042f9bc:
  if (*(int *)(param_1 + 0x10) == 2) {
    (*DAT_004877a8)(*(undefined8 *)(param_1 + 0x280),param_1 + 0x268);
    *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(*(long *)(param_1 + 0x280) + 0x14);
  }
  FUN_0042f27c(param_1,iVar8 + iVar2 + iVar9);
  *(int *)(param_2 + 0x34) = iVar9;
  *(int *)(param_2 + 0x38) = iVar2 + iVar9;
  iVar1 = 0;
  lVar3 = *(long *)(param_1 + 0x1f8);
  *(long *)(param_1 + 0x1f8) = lVar3 + 1;
  *(long *)(param_2 + 0x40) = lVar3;
  iVar8 = iVar7;
LAB_0042fa14:
  if ((0 < *param_3) && (Debug != 0)) {
    dbgoprint(param_1,"lost %d messages from diskqueue (invalid .qi file)");
  }
  if ((iVar8 < *(int *)(param_1 + 0x68) / 2) || (iVar2 = (*DAT_00487b80)(), iVar2 == 1)) {
    pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x148));
  }
  if (iVar8 < *(int *)(param_1 + 0x6c) / 2) {
    pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x178));
  }
  pthread_cond_signal((pthread_cond_t *)(param_1 + 0x118));
  if ((iVar1 != 0 && iVar1 != -0x7d2) && (Debug != 0)) {
    dbgoprint(param_1,"error %d dequeueing element - ignoring, but strange things may happen\n",
              iVar1);
  }
  return iVar1;
}

