// 功能：功能未能确认；可见对 fuse_reply_err、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_0010d5bc
// address: 0x10d5bc
// body: available
// range: 0x10d5bc-0x10d71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d5bc(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  pthread_mutex_t *__mutex;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  lVar2 = FUN_00109e68();
  __mutex = malloc(0x78);
  if (__mutex == (pthread_mutex_t *)0x0) {
    fuse_reply_err(param_1,0xc);
    return;
  }
  *(undefined8 *)((long)__mutex + 0x30) = 0;
  *(undefined8 *)((long)__mutex + 0x38) = 0;
  __mutex->__align = 0;
  *(int *)((long)&__mutex->__data + 8) = 0;
  *(uint *)((long)&__mutex->__data + 0xc) = 0;
  *(int *)((long)&__mutex->__data + 0x10) = 0;
  *(int *)((long)&__mutex->__data + 0x14) = 0;
  (__mutex->__data).__list.__prev = (__pthread_internal_list *)0x0;
  (__mutex->__data).__list.__next = (__pthread_internal_list *)0x0;
  __mutex[1].__align = 0;
  *(long *)((long)__mutex + 0x30) = lVar2;
  *(undefined8 *)((long)__mutex + 0x40) = 0;
  *(undefined8 *)((long)__mutex + 0x48) = 0;
  __mutex[2].__align = 0;
  *(undefined8 *)((long)__mutex + 0x58) = 0;
  *(undefined8 *)((long)__mutex + 0x60) = 0;
  *(undefined8 *)((long)__mutex + 0x68) = 0;
  *(undefined8 *)((long)__mutex + 0x70) = param_2;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *(__pthread_mutex_s **)(param_3 + 6) = &__mutex->__data;
  local_64 = 0;
  uStack_5c = 0;
  local_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  local_68 = *param_3;
  local_44 = 0;
  iVar1 = FUN_0010a050(lVar2,param_2,&local_70);
  if (iVar1 == 0) {
    FUN_0010a260(*(undefined4 *)(lVar2 + 0xfc),param_1,auStack_40);
    iVar1 = fuse_fs_opendir(*(undefined8 *)(lVar2 + 0x118),local_70,&local_68);
    FUN_0010939c(lVar2,param_1,auStack_40);
    *(ulong *)((long)__mutex + 0x60) = CONCAT44(uStack_4c,uStack_50);
    if (iVar1 != 0) goto LAB_0010d70c;
    iVar1 = fuse_reply_open(param_1,param_3);
    if (iVar1 != -2) goto LAB_0010d6f8;
    fuse_fs_releasedir(*(undefined8 *)(lVar2 + 0x118),local_70,&local_68);
  }
  else {
LAB_0010d70c:
    FUN_0010940c(param_1,iVar1);
  }
  pthread_mutex_destroy(__mutex);
  free(__mutex);
LAB_0010d6f8:
  FUN_00109de0(lVar2,param_2,local_70);
  return;
}

