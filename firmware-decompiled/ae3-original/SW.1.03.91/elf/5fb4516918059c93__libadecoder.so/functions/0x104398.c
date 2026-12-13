// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: ParseRequestAudioBitstreamBuffer
// address: 0x104398
// body: available
// range: 0x104398-0x104513 inclusive
// range: 0x104518-0x10455b inclusive
// range: 0x104560-0x10457b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ParseRequestAudioBitstreamBuffer
               (pthread_mutex_t *param_1,int param_2,long *param_3,int *param_4,undefined8 *param_5,
               int *param_6,undefined4 *param_7)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  
  iVar5 = ((int)*(undefined8 *)((long)param_1 + 0x90) + *(int *)((long)param_1 + 0x98)) -
          (int)*(undefined8 *)((long)param_1 + 0xb0);
  if ((*(int *)((long)param_1 + 0xb8) < param_2) ||
     (0xfff < *(int *)(*(long *)((long)param_1 + 0xc0) + 0x10))) {
    return 0xffffffff;
  }
  pthread_mutex_lock(param_1);
  if (*(short *)((long)param_1 + 0x88) == 1) {
    *(undefined2 *)((long)param_1 + 0x88) = 2;
    *(undefined4 *)((long)param_1 + 0x80) = *(undefined4 *)((long)param_1 + 0x84);
  }
  pthread_mutex_unlock(param_1);
  lVar3 = *(long *)((long)param_1 + 0x5e8);
  *param_7 = *(undefined4 *)((long)param_1 + 0x80);
  if (((*(uint *)(lVar3 + 0x18) >> 1 & 1) == 0) ||
     (uVar1 = *(uint *)((long)param_1 + 0x30) & 1, (*(uint *)((long)param_1 + 0x30) & 1) != 0)) {
    *(undefined4 *)((long)param_1 + 0x38) = 1;
    *param_3 = *(long *)((long)param_1 + 0xb0);
    if (iVar5 <= param_2) {
      uVar4 = *(undefined8 *)((long)param_1 + 0x90);
      *param_4 = iVar5;
      *param_5 = uVar4;
      *param_6 = param_2 - iVar5;
      return 0;
    }
  }
  else {
    iVar2 = *(int *)((long)param_1 + 0x60);
    if (iVar5 <= iVar2) {
      *(int *)((long)param_1 + 0x48) = iVar5;
      *(undefined4 *)((long)param_1 + 0x38) = 2;
      param_1[2].__align = *(long *)((long)param_1 + 0x90);
      *(undefined8 *)((long)param_1 + 0x40) = *(undefined8 *)((long)param_1 + 0xb0);
      *(int *)((long)param_1 + 0x58) = iVar2 - iVar5;
      *param_3 = *(long *)((long)param_1 + 0x90) + ((long)iVar2 - (long)iVar5);
      *param_4 = param_2;
      *param_5 = 0;
      *param_6 = 0;
      return uVar1;
    }
    *(int *)((long)param_1 + 0x48) = iVar2;
    *(undefined4 *)((long)param_1 + 0x38) = 3;
    lVar3 = *(long *)((long)param_1 + 0xb0) + (long)iVar2;
    *(long *)((long)param_1 + 0x40) = *(long *)((long)param_1 + 0xb0);
    param_1[2].__align = 0;
    *(undefined4 *)((long)param_1 + 0x58) = 0;
    iVar5 = *(int *)((long)param_1 + 0x98);
    *param_3 = lVar3;
    uVar4 = *(undefined8 *)((long)param_1 + 0x90);
    iVar5 = ((int)uVar4 + iVar5) - (int)lVar3;
    if (iVar5 <= param_2) {
      *param_4 = iVar5;
      *param_5 = uVar4;
      *param_6 = param_2 - iVar5;
      return uVar1;
    }
  }
  *param_4 = param_2;
  *param_5 = 0;
  *param_6 = 0;
  return 0;
}

