// 功能：功能未能确认；可见对 fuse_fs_releasedir、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_0010d4c4
// address: 0x10d4c4
// body: available
// range: 0x10d4c4-0x10d5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d4c4(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  pthread_mutex_t *__mutex;
  undefined *puVar2;
  undefined *local_70;
  long local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [64];
  
  lVar1 = FUN_00109e68();
  __mutex = *(pthread_mutex_t **)(param_3 + 0x18);
  local_68 = 0;
  local_58 = 0;
  local_60 = *(undefined8 *)((long)__mutex + 0x60);
  uStack_48 = 0;
  local_50 = local_60;
  FUN_0010a20c(lVar1,param_2,&local_70);
  puVar2 = local_70;
  if (((local_70 == (undefined *)0x0) && (*(int *)(lVar1 + 0x120) == 0)) &&
     (*(int *)(lVar1 + 0xd0) == 0)) {
    puVar2 = &DAT_0011d8a2;
  }
  FUN_0010a260(*(undefined4 *)(lVar1 + 0xfc),param_1,auStack_40);
  fuse_fs_releasedir(*(undefined8 *)(lVar1 + 0x118),puVar2,&local_68);
  FUN_0010939c(lVar1,param_1,auStack_40);
  FUN_00109de0(lVar1,param_2,local_70);
  pthread_mutex_lock(__mutex);
  pthread_mutex_unlock(__mutex);
  pthread_mutex_destroy(__mutex);
  free(*(void **)((long)__mutex + 0x40));
  free(__mutex);
  fuse_reply_err(param_1,0);
  return;
}

