// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0043db9c
// address: 0x43db9c
// body: available
// range: 0x43db9c-0x43dd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043db9c(char *param_1,long param_2,int param_3)

{
  long lVar1;
  long *plVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  long local_18;
  int local_10 [2];
  int local_8;
  undefined4 uStack_4;
  
  if (param_2 == 0) {
    param_2 = *(long *)(DAT_004be050 + 400) + 5;
  }
  local_18 = param_2;
  if (param_3 != 0) {
    FUN_00437e24(param_1);
  }
  lVar1 = FUN_00435190(param_1);
  if (lVar1 == 0) {
    plVar2 = (long *)FUN_0043294c(param_1);
    lVar1 = *plVar2;
    if (lVar1 != 0) {
      if (param_3 == 0) {
        FUN_00437e24("alias ");
        FUN_004360f4(lVar1);
        return 0;
      }
      pcVar4 = *(char **)(lVar1 + 0x10);
      pcVar3 = " is an alias for %s";
      goto LAB_0043dc38;
    }
    FUN_0043d7c4(param_1,local_10,2,local_18);
    if (local_10[0] != 1) {
      if (local_10[0] == 2) {
        if (param_3 == 0) goto LAB_0043dcb4;
        if ((**(byte **)CONCAT44(uStack_4,local_8) & 1) == 0) {
          pcVar4 = (char *)(DAT_004be048 + 0x54);
        }
        else {
          pcVar4 = "special ";
        }
        pcVar3 = " is a %sshell builtin";
      }
      else {
        if (local_10[0] != 0) {
          if (param_3 != 0) {
            FUN_00437e24(": not found\n");
          }
          return 0x7f;
        }
        pcVar4 = param_1;
        iVar5 = local_8;
        if (-1 < local_8) {
          do {
            iVar5 = iVar5 + -1;
            FUN_004368e0(&local_18,param_1);
            pcVar4 = (char *)FUN_00432294();
          } while (iVar5 != -1);
        }
        param_1 = pcVar4;
        if (param_3 == 0) goto LAB_0043dcb4;
        pcVar3 = " is %s";
      }
LAB_0043dc38:
      FUN_00434ba0(pcVar3,pcVar4);
      goto LAB_0043dcb8;
    }
    if (param_3 != 0) {
      param_1 = " is a shell function";
    }
  }
  else if (param_3 != 0) {
    param_1 = " is a shell keyword";
  }
LAB_0043dcb4:
  FUN_00437e24(param_1);
LAB_0043dcb8:
  FUN_00437e24(&DAT_004a5bd8);
  return 0;
}

