// 功能：功能未能确认；可见对 strlen、fputs 的调用。
// rea decompile_all
// name: FUN_0010b5a8
// address: 0x10b5a8
// body: available
// range: 0x10b5a8-0x10b7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b5a8(undefined8 param_1,undefined8 param_2,char *param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  char *local_e8;
  undefined1 auStack_e0 [64];
  undefined8 local_a0 [19];
  double local_8;
  
  lVar2 = FUN_00109e68();
  if (*param_3 == '.') {
    sVar3 = strlen(param_3);
    iVar1 = (int)sVar3;
    if ((iVar1 == 1) || ((param_3[1] == '.' && (iVar1 == 2)))) {
      __mutex = (pthread_mutex_t *)(lVar2 + 0x68);
      pthread_mutex_lock(__mutex);
      if (iVar1 == 1) {
        if (*(int *)(lVar2 + 0xd4) != 0) {
          fputs("LOOKUP-DOT\n",_stderr);
        }
        lVar4 = FUN_00108954(lVar2,param_2);
        if (lVar4 == 0) {
          pthread_mutex_unlock(__mutex);
          fuse_reply_err(param_1,0x74);
          return;
        }
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      }
      else {
        if (*(int *)(lVar2 + 0xd4) != 0) {
          fputs("LOOKUP-DOTDOT\n",_stderr);
        }
        lVar5 = FUN_0010970c(lVar2,param_2);
        lVar4 = 0;
        param_2 = *(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x10);
      }
      param_3 = (char *)0x0;
      pthread_mutex_unlock(__mutex);
      goto LAB_0010b694;
    }
  }
  lVar4 = 0;
LAB_0010b694:
  iVar1 = FUN_00109f5c(lVar2,param_2,param_3,&local_e8,0);
  if (iVar1 == 0) {
    if (*(int *)(lVar2 + 0xd4) != 0) {
      fprintf(_stderr,"LOOKUP %s\n",local_e8);
    }
    FUN_0010a260(*(undefined4 *)(lVar2 + 0xfc),param_1,auStack_e0);
    iVar1 = FUN_0010b364(lVar2,param_2,param_3,local_e8,local_a0,0);
    if ((iVar1 == -2) && (*(double *)(lVar2 + 0xb0) != 0.0)) {
      iVar1 = 0;
      local_a0[0] = 0;
      local_8 = *(double *)(lVar2 + 0xb0);
    }
    FUN_0010939c(lVar2,param_1,auStack_e0);
    FUN_00109de0(lVar2,param_2,local_e8);
  }
  if (lVar4 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(lVar2 + 0x68));
    FUN_0010a57c(lVar2,lVar4);
    pthread_mutex_unlock((pthread_mutex_t *)(lVar2 + 0x68));
  }
  FUN_0010ad18(param_1,local_a0,iVar1);
  return;
}

