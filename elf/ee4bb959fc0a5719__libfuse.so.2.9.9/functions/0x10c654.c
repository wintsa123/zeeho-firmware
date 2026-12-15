// 功能：功能未能确认；可见对 fuse_fs_open、fuse_fs_fgetattr 的调用。
// rea decompile_all
// name: FUN_0010c654
// address: 0x10c654
// body: available
// range: 0x10c654-0x10c88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c654(undefined8 param_1,undefined8 param_2,long param_3)

{
  pthread_mutex_t *__mutex;
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_d8;
  long local_d0;
  long local_c8;
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [128];
  
  lVar3 = FUN_00109e68();
  iVar2 = FUN_0010a050(lVar3,param_2,&local_d8);
  if (iVar2 == 0) {
    FUN_0010a260(*(undefined4 *)(lVar3 + 0xfc),param_1,auStack_c0);
    iVar2 = fuse_fs_open(*(undefined8 *)(lVar3 + 0x118),local_d8,param_3);
    uVar1 = local_d8;
    if (iVar2 == 0) {
      if (*(int *)(lVar3 + 0xf0) != 0) {
        *(byte *)(param_3 + 0x14) = *(byte *)(param_3 + 0x14) | 1;
      }
      if (*(int *)(lVar3 + 0xf4) != 0) {
        *(byte *)(param_3 + 0x14) = *(byte *)(param_3 + 0x14) | 2;
      }
      __mutex = (pthread_mutex_t *)(lVar3 + 0x68);
      if (*(int *)(lVar3 + 0xf8) != 0) {
        pthread_mutex_lock(__mutex);
        lVar4 = FUN_0010970c(lVar3,param_2);
        if (((*(byte *)(lVar4 + 0x70) >> 1 & 1) != 0) &&
           (FUN_00109650(&local_d0),
           *(double *)(lVar3 + 0xc0) <
           ((double)local_c8 - (double)*(long *)(lVar4 + 0x48)) / 1000000000.0 +
           (double)(local_d0 - *(long *)(lVar4 + 0x40)))) {
          pthread_mutex_unlock(__mutex);
          iVar2 = fuse_fs_fgetattr(*(undefined8 *)(lVar3 + 0x118),uVar1,auStack_80,param_3);
          pthread_mutex_lock(__mutex);
          if (iVar2 == 0) {
            FUN_001096bc(lVar4,auStack_80);
          }
          else {
            *(byte *)(lVar4 + 0x70) = *(byte *)(lVar4 + 0x70) & 0xfd;
          }
        }
        if ((*(byte *)(lVar4 + 0x70) >> 1 & 1) != 0) {
          *(byte *)(param_3 + 0x14) = *(byte *)(param_3 + 0x14) | 2;
        }
        *(byte *)(lVar4 + 0x70) = *(byte *)(lVar4 + 0x70) | 2;
        pthread_mutex_unlock(__mutex);
      }
      FUN_0010939c(lVar3,param_1,auStack_c0);
      pthread_mutex_lock(__mutex);
      lVar4 = FUN_0010970c(lVar3,param_2);
      *(int *)(lVar4 + 0x38) = *(int *)(lVar4 + 0x38) + 1;
      pthread_mutex_unlock(__mutex);
      iVar2 = fuse_reply_open(param_1,param_3);
      if (iVar2 == -2) {
        FUN_0010c2fc(lVar3,param_2,local_d8,param_3);
      }
      goto LAB_0010c828;
    }
    FUN_0010939c(lVar3,param_1,auStack_c0);
  }
  FUN_0010940c(param_1,iVar2);
LAB_0010c828:
  FUN_00109de0(lVar3,param_2,local_d8);
  return;
}

