// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_00139314
// address: 0x139314
// body: available
// range: 0x139314-0x139557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00139314(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined8 uVar6;
  long local_20;
  char *local_18;
  char *local_10;
  undefined8 local_8;
  
  local_20 = *param_1;
  uVar3 = FUN_0013910c(&local_18,0);
  pcVar5 = local_18;
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  if (param_5 != 0) {
    free(local_18);
    return 0;
  }
  if (((int)uVar3 != 0) ||
     (cVar1 = *local_18,
     (cVar1 != '-' && 8 < (byte)(cVar1 - 0x30U)) && (cVar1 == '-' || (byte)(cVar1 - 0x30U) != 9))) {
LAB_001394d0:
    if (local_20 == 0) {
      uVar3 = FUN_001388ec(&local_20,param_4,3,param_2);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
    }
    else if (*(int *)(local_20 + 8) != 3) {
      (*(code *)snd_lib_error)("conf.c",0x4b7,"parse_value",0,"%s is not a string",*param_4);
      free(local_18);
      return 0xffffffea;
    }
    free(*(void **)(local_20 + 0x10));
  }
  else {
    piVar4 = __errno_location();
    *piVar4 = 0;
    iVar2 = FUN_00138134(pcVar5,&local_10);
    if (iVar2 < 0) {
      iVar2 = FUN_001381ac(local_18,&local_8);
      if (-1 < iVar2) {
        free(local_18);
        if (local_20 == 0) {
          uVar3 = FUN_001388ec(&local_20,param_4,2,param_2);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
        else if (*(int *)(local_20 + 8) != 2) {
          pcVar5 = "%s is not a real";
          uVar6 = *param_4;
          uVar3 = 0x492;
          goto LAB_00139404;
        }
        *(undefined8 *)(local_20 + 0x10) = local_8;
        goto LAB_001393d0;
      }
      goto LAB_001394d0;
    }
    free(local_18);
    if (local_20 == 0) {
      uVar3 = FUN_001388ec(&local_20,param_4,0x7fffffff < (long)local_10,param_2);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
    }
    else if (1 < *(uint *)(local_20 + 8)) {
      pcVar5 = "%s is not an integer";
      uVar3 = 0x4a2;
      uVar6 = *param_4;
LAB_00139404:
      (*(code *)snd_lib_error)("conf.c",uVar3,"parse_value",0,pcVar5,uVar6);
      return 0xffffffea;
    }
    local_18 = local_10;
  }
  *(char **)(local_20 + 0x10) = local_18;
LAB_001393d0:
  *param_1 = local_20;
  return 0;
}

