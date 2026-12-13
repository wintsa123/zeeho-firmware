// 功能：功能未能确认；可见对 strlen、strcmp 的调用。
// rea decompile_all
// name: FUN_00106778
// address: 0x106778
// body: available
// range: 0x106778-0x10696f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00106778(char *param_1,undefined8 *param_2,undefined8 *param_3,int param_4,undefined8 param_5)

{
  FILE *param0;
  int iVar1;
  char *param3;
  long lVar2;
  char *pcVar3;
  int *piVar4;
  size_t sVar5;
  char *pcVar6;
  long lVar7;
  undefined4 local_4;
  
  *param_2 = 0;
  *param_3 = 0;
  local_4 = 0;
  param3 = (char *)FUN_001062e0(param_4,param_5);
  if (param3 == (char *)0x0) {
    if (-1 < param_4) {
      fprintf(_stderr,
              "[src/libout123/module.c:%i] error: Failure getting module directory! (Perhaps set MPG123_MODDIR?)\n"
              ,0xd9);
    }
  }
  else {
    lVar2 = FUN_00106b50();
    param0 = _stderr;
    if (lVar2 != 0) {
      while (pcVar3 = (char *)FUN_00106bbc(lVar2), pcVar3 != (char *)0x0) {
        sVar5 = strlen(pcVar3);
        if ((((2 < sVar5) && (iVar1 = strcmp(pcVar3 + (sVar5 - 3),".so"), iVar1 == 0)) &&
            (pcVar6 = strchr(pcVar3,0x5f), pcVar6 != (char *)0x0)) && (pcVar6 < pcVar3 + sVar5 + 1))
        {
          *pcVar6 = '\0';
          iVar1 = strcmp(param_1,pcVar3);
          if ((iVar1 == 0) && (lVar7 = sVar5 - ((long)pcVar6 - (long)pcVar3), 3 < lVar7 - 1U)) {
            (pcVar6 + 1)[lVar7 + -4] = '\0';
            lVar7 = FUN_001064a8(param3,pcVar3,pcVar6 + 1,param_4);
            if (lVar7 != 0) {
              iVar1 = FUN_00103cc0(param_2,param_3,*(undefined8 *)(lVar7 + 8),
                                   *(undefined8 *)(lVar7 + 0x10),&local_4);
              if ((iVar1 != 0) && (-1 < param_4)) {
                fprintf(_stderr,"[src/libout123/module.c:%i] error: OOM\n",0x124);
              }
              FUN_00106770(lVar7,param_4);
            }
          }
        }
        free(pcVar3);
      }
      FUN_00106b24(lVar2);
      return local_4;
    }
    if (-1 < param_4) {
      piVar4 = __errno_location();
      pcVar3 = strerror(*piVar4);
      fprintf(param0,
              "[src/libout123/module.c:%i] error: Failed to open the module directory (%s): %s\n\n",
              0xe3,param3,pcVar3);
    }
    free(param3);
  }
  return 0xffffffff;
}

