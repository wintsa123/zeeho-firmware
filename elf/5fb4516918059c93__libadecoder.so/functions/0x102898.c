// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x9c 处的操作。
// rea decompile_all
// name: DecRequestPcmBuffer
// address: 0x102898
// body: available
// range: 0x102898-0x102913 inclusive
// range: 0x102918-0x10294b inclusive
// range: 0x102950-0x1029a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 DecRequestPcmBuffer(long param_1,undefined8 *param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  if (0xfff < *(int *)(param_1 + 0xb0)) {
    return 0xffffffff;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x38);
  pthread_mutex_lock(__mutex);
  iVar1 = *(int *)(param_1 + 0x800c8);
  lVar4 = *(long *)(param_1 + 0x80);
  uVar3 = *(ulong *)(param_1 + 0x70);
  if (uVar3 < (ulong)(lVar4 + iVar1)) {
    if (*(int *)(param_1 + 0x98) <= iVar1) goto LAB_00102998;
    if (*(int *)(param_1 + 0x9c) == 0) {
      *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x68);
      *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x68);
      *(ulong *)(param_1 + 0x90) = uVar3 + 1;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x78);
      *(undefined4 *)(param_1 + 0x9c) = 0;
      memset(*(void **)(param_1 + 0xa0),0,0x20000);
      iVar1 = *(int *)(param_1 + 0x800c8);
      iVar2 = *(int *)(param_1 + 0x98);
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0x1000;
    }
    else {
      *(long *)(param_1 + 0x90) = lVar4;
      iVar2 = *(int *)(param_1 + 0x98) - (((int)uVar3 + 1) - (int)lVar4);
      *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x68);
      *(int *)(param_1 + 0x98) = iVar2;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x98);
  }
  if (iVar1 < iVar2) {
    *param_2 = *(undefined8 *)(param_1 + 0x80);
    pthread_mutex_unlock(__mutex);
    return 0;
  }
LAB_00102998:
  pthread_mutex_unlock(__mutex);
  return 0xffffffff;
}

