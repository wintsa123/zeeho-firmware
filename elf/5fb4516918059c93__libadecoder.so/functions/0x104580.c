// 功能：功能未能确认；可见对 AdCedarUpdateAACPacketHdr、memcpy 的调用。
// rea decompile_all
// name: ParseUpdateAudioBitstreamData
// address: 0x104580
// body: available
// range: 0x104580-0x1046e3 inclusive
// range: 0x1046e8-0x10472b inclusive
// range: 0x104730-0x10476b inclusive
// range: 0x104770-0x10477b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ParseUpdateAudioBitstreamData(pthread_mutex_t *param_1,int param_2,long param_3,int param_4)

{
  void *__src;
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  
  if (param_2 < 1) {
    return 0;
  }
  plVar6 = *(long **)((long)param_1 + 0xc0);
  pthread_mutex_lock(param_1);
  if (*(short *)((long)param_1 + 0x88) == 1) {
    pthread_mutex_unlock(param_1);
  }
  else {
    if (*(short *)((long)param_1 + 0x88) == 2) {
      if (*(int *)((long)param_1 + 0x84) != param_4) {
        *(undefined2 *)((long)param_1 + 0x88) = 1;
        pthread_mutex_unlock(param_1);
        return 0;
      }
      *(undefined2 *)((long)param_1 + 0x88) = 0;
    }
    if (*(int *)((long)param_1 + 0x38) == 3) {
      AdCedarUpdateAACPacketHdr
                ((void *)((long)param_1 + 100),*(undefined4 *)((long)param_1 + 0x60),param_2);
      memcpy(*(void **)((long)param_1 + 0x40),(void *)((long)param_1 + 100),
             (long)*(int *)((long)param_1 + 0x48));
    }
    else if (*(int *)((long)param_1 + 0x38) == 2) {
      __src = (void *)((long)param_1 + 100);
      AdCedarUpdateAACPacketHdr(__src,*(undefined4 *)((long)param_1 + 0x60),param_2);
      memcpy(*(void **)((long)param_1 + 0x40),__src,(long)*(int *)((long)param_1 + 0x48));
      memcpy((void *)param_1[2].__align,(void *)((long)__src + (long)*(int *)((long)param_1 + 0x48))
             ,(long)*(int *)((long)param_1 + 0x58));
    }
    iVar1 = param_2 + *(int *)((long)param_1 + 0x60);
    uVar2 = *(long *)((long)param_1 + 0xb0) + (long)iVar1;
    if (uVar2 < (ulong)(*(long *)((long)param_1 + 0x90) + (long)*(int *)((long)param_1 + 0x98))) {
      *(ulong *)((long)param_1 + 0xb0) = uVar2;
    }
    else {
      *(long *)((long)param_1 + 0xb0) =
           *(long *)((long)param_1 + 0xb0) + ((long)iVar1 - (long)*(int *)((long)param_1 + 0x98));
    }
    uVar4 = *(uint *)((long)plVar6 + 0xc);
    lVar5 = *plVar6;
    *(int *)((long)param_1 + 0xb8) = *(int *)((long)param_1 + 0xb8) - iVar1;
    puVar3 = (undefined8 *)(lVar5 + (ulong)uVar4 * 0x20);
    *(int *)((long)param_1 + 0x80) = *(int *)((long)param_1 + 0x80) + iVar1;
    *(int *)((long)param_1 + 0xa8) = *(int *)((long)param_1 + 0xa8) + iVar1;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    uVar4 = *(uint *)((long)plVar6 + 0xc);
    iVar1 = *(int *)((long)param_1 + 0x60);
    lVar5 = *plVar6 + (ulong)uVar4 * 0x20;
    *(uint *)(lVar5 + 8) = (uint)(param_3 != -1);
    *(long *)(lVar5 + 0x10) = param_3;
    *(int *)(lVar5 + 0x18) = iVar1 + param_2;
    if (param_3 != -1) {
      if (param_3 == plVar6[4]) {
        *(undefined4 *)(lVar5 + 8) = 0;
      }
      else {
        plVar6[4] = param_3;
      }
    }
    uVar4 = uVar4 + 1;
    if (0xfff < uVar4) {
      uVar4 = 0;
    }
    *(uint *)((long)plVar6 + 0xc) = uVar4;
    *(int *)(plVar6 + 2) = (int)plVar6[2] + 1;
    pthread_mutex_unlock(param_1);
  }
  return 0;
}

