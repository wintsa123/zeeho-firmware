// 功能：功能未能确认；可见对 gettimeofday、select 的调用。
// rea decompile_all
// name: _nc_timed_wait
// address: 0x12afa8
// body: available
// range: 0x12afa8-0x12b1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _nc_timed_wait(uint *param_1,uint param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  timeval *__timeout;
  timeval local_90;
  timeval local_80 [8];
  
  gettimeofday(local_80,(__timezone_ptr_t)0x0);
  lVar5 = 0;
  do {
    (&local_80[0].tv_sec)[lVar5] = 0;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x10);
  if ((param_2 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar2 = *param_1;
    uVar1 = uVar2 & 0x3f;
    if (-1 < (int)-uVar2) {
      uVar1 = -(-uVar2 & 0x3f);
    }
    uVar3 = uVar2 + 1;
    uVar6 = -(ulong)((uint)((int)uVar2 / 0x40) >> 0x1f) & 0xfffffff800000000 |
            (ulong)(uint)((int)uVar2 / 0x40) << 3;
    *(ulong *)((long)&local_80[0].tv_sec + uVar6) =
         1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)&local_80[0].tv_sec + uVar6);
  }
  if (((param_2 >> 1 & 1) != 0) && (uVar1 = param_1[0x110], -1 < (int)uVar1)) {
    uVar6 = -(ulong)((uint)((int)uVar1 >> 6) >> 0x1f) & 0xfffffff800000000 |
            (ulong)(uint)((int)uVar1 >> 6) << 3;
    if ((int)uVar3 < (int)uVar1) {
      uVar3 = uVar1;
    }
    uVar3 = uVar3 + 1;
    *(ulong *)((long)&local_80[0].tv_sec + uVar6) =
         1L << (uVar1 & 0x3f) | *(ulong *)((long)&local_80[0].tv_sec + uVar6);
  }
  if (param_3 < 0) {
    __timeout = (timeval *)0x0;
  }
  else {
    local_90.tv_sec = (__time_t)(param_3 / 1000);
    local_90.tv_usec = (__suseconds_t)((param_3 % 1000) * 1000);
    __timeout = &local_90;
  }
  iVar4 = select(uVar3,(fd_set *)local_80,(fd_set *)0x0,(fd_set *)0x0,__timeout);
  gettimeofday(&local_90,(__timezone_ptr_t)0x0);
  if (local_90.tv_usec < local_80[0].tv_usec) {
    local_90.tv_usec = local_90.tv_usec + 1000000;
    local_90.tv_sec = local_90.tv_sec + -1;
  }
  if (-1 < param_3) {
    param_3 = param_3 - ((int)((local_90.tv_usec - local_80[0].tv_usec) / 1000) +
                        ((int)local_90.tv_sec - (int)local_80[0].tv_sec) * 1000);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = param_3;
  }
  if (iVar4 < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if ((param_2 & 2) != 0) {
      uVar3 = param_1[0x110];
      if ((int)uVar3 < 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (uint)((1L << (uVar3 & 0x3f) & (&local_80[0].tv_sec)[(int)uVar3 >> 6]) != 0) << 1;
      }
    }
    if ((param_2 & 1) != 0) {
      uVar2 = *param_1;
      uVar1 = uVar2 & 0x3f;
      if (-1 < (int)-uVar2) {
        uVar1 = -(-uVar2 & 0x3f);
      }
      if ((1L << ((ulong)uVar1 & 0x3f) & (&local_80[0].tv_sec)[(int)uVar2 / 0x40]) != 0) {
        uVar3 = uVar3 | 1;
      }
    }
  }
  return uVar3;
}

