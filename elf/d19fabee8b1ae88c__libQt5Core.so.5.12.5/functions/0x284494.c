// 功能：功能未能确认；可见对 signal、chdir 的调用。
// rea decompile_all
// name: FUN_00284494
// address: 0x284494
// body: available
// range: 0x284494-0x2845df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00284494(long param_1,char *param_2,undefined8 *param_3,long param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *__src;
  long *plVar4;
  undefined8 local_10;
  undefined4 local_8;
  
  signal(0xd,(__sighandler_t)0x0);
  local_10 = 0;
  local_8 = 0;
  plVar4 = *(long **)(param_1 + 8);
  if (*(int *)(param_1 + 0xdc) != 1) {
    FUN_00283f20(*(undefined4 *)(param_1 + 0x118),0);
  }
  if (*(int *)(param_1 + 0xd8) != 2) {
    if (*(int *)(param_1 + 0xd8) != 3) {
      FUN_00283f20(*(undefined4 *)(param_1 + 0x144),1);
    }
    if (*(int *)(param_1 + 0xd8) == 1) {
      uVar1 = 1;
    }
    else {
      if (*(int *)(param_1 + 0xd8) == 4) goto LAB_0028451c;
      uVar1 = *(undefined4 *)(param_1 + 0x16c);
    }
    FUN_00283f20(uVar1,2);
  }
LAB_0028451c:
  FUN_00283d74(*(undefined4 *)(param_1 + 400));
  if ((param_2 == (char *)0x0) || (iVar2 = chdir(param_2), iVar2 != -1)) {
    (**(code **)(*plVar4 + 0xe0))(plVar4);
    if (param_4 == 0) {
      FUN_00283db8(*param_3,param_3);
      __src = "execvp";
    }
    else {
      FUN_00283e0c(*param_3,param_3,param_4);
      __src = "execve";
    }
  }
  else {
    __src = "chdir";
  }
  strcpy((char *)((long)&local_10 + 4),__src);
  piVar3 = __errno_location();
  local_10 = CONCAT44(local_10._4_4_,*piVar3);
  FUN_00283e68(*(undefined4 *)(param_1 + 0x194),&local_10,0xc);
  *(undefined4 *)(param_1 + 0x194) = 0xffffffff;
  return;
}

