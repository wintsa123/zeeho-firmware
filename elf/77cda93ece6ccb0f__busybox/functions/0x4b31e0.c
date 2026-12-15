// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_004b31e0
// address: 0x4b31e0
// body: available
// range: 0x4b31e0-0x4b3367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b31e0(char *param_1,long param_2,int param_3)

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
    param_2 = *(long *)(DAT_00529378 + 0x1d0) + 5;
  }
  local_18 = param_2;
  if (param_3 != 0) {
    FUN_004ad27c(param_1);
  }
  lVar1 = FUN_004aa5a4(param_1);
  if (lVar1 == 0) {
    plVar2 = (long *)FUN_004a7db4(param_1);
    lVar1 = *plVar2;
    if (lVar1 != 0) {
      if (param_3 == 0) {
        FUN_004ad27c("alias ");
        FUN_004ab510(lVar1);
        return 0;
      }
      pcVar4 = *(char **)(lVar1 + 0x10);
      pcVar3 = " is an alias for %s";
      goto LAB_004b3328;
    }
    FUN_004b2e00(param_1,local_10,2,local_18);
    if (local_10[0] == 1) {
      if (param_3 != 0) {
        param_1 = " is a shell function";
      }
    }
    else if (local_10[0] == 2) {
      if (param_3 != 0) {
        if ((**(byte **)CONCAT44(uStack_4,local_8) & 1) == 0) {
          pcVar4 = (char *)(DAT_00529370 + 0x54);
        }
        else {
          pcVar4 = "special ";
        }
        pcVar3 = " is a %sshell builtin";
        goto LAB_004b3328;
      }
    }
    else {
      if (local_10[0] != 0) {
        if (param_3 == 0) {
          return 0x7f;
        }
        FUN_004ad27c(": not found\n");
        return 0x7f;
      }
      pcVar4 = param_1;
      iVar5 = local_8;
      if (-1 < local_8) {
        do {
          iVar5 = iVar5 + -1;
          FUN_004abd00(&local_18,param_1);
          pcVar4 = (char *)FUN_004a76f8();
        } while (iVar5 != -1);
      }
      param_1 = pcVar4;
      if (param_3 != 0) {
        pcVar3 = " is %s";
LAB_004b3328:
        FUN_004a9fa8(pcVar3,pcVar4);
        goto LAB_004b3348;
      }
    }
  }
  else if (param_3 != 0) {
    param_1 = " is a shell keyword";
  }
  FUN_004ad27c(param_1);
LAB_004b3348:
  FUN_004ad27c("\n");
  return 0;
}

