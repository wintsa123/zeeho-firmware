// 功能：功能未能确认；可见对 snprintf、fuse_fs_getattr 的调用。
// rea decompile_all
// name: FUN_0010b9c8
// address: 0x10b9c8
// body: available
// range: 0x10b9c8-0x10bb57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010b9c8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint param4;
  pthread_mutex_t *__mutex;
  uint param3;
  void *__ptr;
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  void *local_c8;
  char acStack_c0 [64];
  undefined1 auStack_80 [128];
  
  iVar2 = 10;
  while( true ) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x68);
    pthread_mutex_lock(__mutex);
    lVar3 = FUN_0010901c(param_1,param_3,param_4);
    if (lVar3 == 0) {
      pthread_mutex_unlock(__mutex);
      goto LAB_0010ba38;
    }
    do {
      param3 = *(uint *)(lVar3 + 0x10);
      param4 = *(int *)(param_1 + 100) + 1;
      *(uint *)(param_1 + 100) = param4;
      snprintf(acStack_c0,0x40,".fuse_hidden%08x%08x",param3,param4);
      lVar4 = FUN_0010901c(param_1,param_3,acStack_c0);
    } while (lVar4 != 0);
    iVar1 = FUN_00109854(param_1,param_3,acStack_c0,&local_c8,0,0);
    pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) break;
    memset(auStack_80,0,0x80);
    iVar1 = fuse_fs_getattr(*(undefined8 *)(param_1 + 0x118),local_c8,auStack_80);
    if (iVar1 == -2) break;
    free(local_c8);
    local_c8 = (void *)0x0;
    if ((iVar1 != 0) || (iVar2 = iVar2 + -1, iVar2 == 0)) break;
  }
  __ptr = local_c8;
  if (local_c8 == (void *)0x0) {
LAB_0010ba38:
    iVar2 = -0x10;
  }
  else {
    iVar2 = fuse_fs_rename(*(undefined8 *)(param_1 + 0x118),param_2,local_c8);
    if (iVar2 == 0) {
      iVar2 = FUN_0010a8f8(param_1,param_3,param_4,param_3,acStack_c0,1);
    }
    free(__ptr);
  }
  return iVar2;
}

