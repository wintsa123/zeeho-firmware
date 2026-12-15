// 功能：功能未能确认；可见对 fuse_fs_readdir、fuse_reply_buf 的调用。
// rea decompile_all
// name: FUN_0010d808
// address: 0x10d808
// body: available
// range: 0x10d808-0x10d997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010d808(undefined8 param_1,undefined8 param_2,ulong param_3,long param_4,long param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  pthread_mutex_t *__mutex;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [64];
  
  lVar2 = FUN_00109e68();
  __mutex = *(pthread_mutex_t **)(param_5 + 0x18);
  local_68 = 0;
  local_58 = 0;
  local_60 = *(undefined8 *)((long)__mutex + 0x60);
  uStack_48 = 0;
  local_50 = local_60;
  pthread_mutex_lock(__mutex);
  if (param_4 == 0) {
    *(undefined4 *)((long)__mutex + 0x58) = 0;
  }
  if (*(int *)((long)__mutex + 0x58) == 0) {
    if (*(long *)(*(long *)(lVar2 + 0x118) + 0xd0) == 0) {
      iVar1 = FUN_0010a050(lVar2,param_2,&local_70);
    }
    else {
      iVar1 = FUN_0010a20c(lVar2);
    }
    if (iVar1 == 0) {
      *(undefined4 *)((long)__mutex + 0x4c) = 0;
      *(int *)((long)__mutex + 0x54) = (int)param_3;
      *(undefined4 *)((long)__mutex + 0x58) = 0;
      *(undefined4 *)((long)__mutex + 0x68) = 0;
      *(undefined8 *)((long)__mutex + 0x38) = param_1;
      FUN_0010a260(*(undefined4 *)(lVar2 + 0xfc),param_1,auStack_40);
      iVar1 = fuse_fs_readdir(*(undefined8 *)(lVar2 + 0x118),local_70,__mutex,FUN_00109414,param_4,
                              &local_68);
      FUN_0010939c(lVar2,param_1,auStack_40);
      *(undefined8 *)((long)__mutex + 0x38) = 0;
      if ((iVar1 != 0) || (iVar1 = *(int *)((long)__mutex + 0x68), iVar1 != 0)) {
        *(undefined4 *)((long)__mutex + 0x58) = 0;
      }
      FUN_00109de0(lVar2,param_2,local_70);
      if (iVar1 == 0) goto LAB_0010d948;
    }
    FUN_0010940c(param_1,iVar1);
  }
  else {
LAB_0010d948:
    uVar3 = (ulong)*(uint *)((long)__mutex + 0x4c);
    if (*(int *)((long)__mutex + 0x58) == 0) {
      param_4 = 0;
      param_3 = uVar3;
    }
    else if (param_4 < (long)uVar3) {
      if (uVar3 < param_4 + param_3) {
        param_3 = uVar3 - param_4;
      }
    }
    else {
      param_3 = 0;
    }
    fuse_reply_buf(param_1,*(long *)((long)__mutex + 0x40) + param_4,param_3);
  }
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

