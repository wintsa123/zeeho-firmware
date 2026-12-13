// 功能：功能未能确认；可见对 strlen、__errno_location 的调用。
// rea decompile_all
// name: FUN_001064a8
// address: 0x1064a8
// body: available
// range: 0x1064a8-0x1066eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_001064a8(undefined8 param_1,char *param_2,char *param_3,int param_4)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  int *piVar4;
  FILE *__stream;
  char *param2;
  long lVar5;
  undefined8 uVar6;
  
  sVar1 = strlen(param_2);
  sVar2 = strlen(param_3);
  sVar1 = sVar1 + sVar2 + 5;
  pcVar3 = malloc(sVar1);
  __stream = _stderr;
  if (pcVar3 == (char *)0x0) {
    if (param_4 < 0) {
      return (int *)0x0;
    }
    piVar4 = __errno_location();
    param_3 = strerror(*piVar4);
    pcVar3 = "[src/libout123/module.c:%i] error: Failed to allocate memory for module name: %s\n";
    uVar6 = 0x70;
  }
  else {
    snprintf(pcVar3,sVar1,"%s_%s%s",param_2,param_3,".so");
    param2 = (char *)FUN_00106a00(param_1,pcVar3);
    free(pcVar3);
    if (param2 == (char *)0x0) {
      if (param_4 < 0) {
        return (int *)0x0;
      }
      pcVar3 = 
      "[src/libout123/module.c:%i] error: Failed to construct full path (out of memory?).\n";
      uVar6 = 0x79;
LAB_00106594:
      fprintf(_stderr,pcVar3,uVar6);
      return (int *)0x0;
    }
    if (1 < param_4) {
      fprintf(_stderr,"Module path: %s\n",param2);
    }
    lVar5 = FUN_00106ce4(param2);
    free(param2);
    if (lVar5 == 0) {
      if (param_4 < 0) {
        return (int *)0x0;
      }
      pcVar3 = "[src/libout123/module.c:%i] error: Failed to open module %s.\n";
      uVar6 = 0x85;
      __stream = _stderr;
      goto LAB_0010653c;
    }
    sVar1 = strlen(param_2);
    pcVar3 = malloc(sVar1 + 0x14);
    __stream = _stderr;
    if (pcVar3 != (char *)0x0) {
      snprintf(pcVar3,sVar1 + 0x14,"%s%s%s","mpg123_",param_2,"_module_info");
      piVar4 = (int *)FUN_00106cec(lVar5,pcVar3);
      free(pcVar3);
      if (piVar4 != (int *)0x0) {
        if (*piVar4 == 2) {
          *(long *)(piVar4 + 8) = lVar5;
          return piVar4;
        }
        if (-1 < param_4) {
          fprintf(_stderr,
                  "[src/libout123/module.c:%i] error: API version of module does not match (got %i, expected %i).\n"
                  ,0xa3,*piVar4,2);
        }
        FUN_00106cf8(lVar5);
        return (int *)0x0;
      }
      if (param_4 < 0) {
        return (int *)0x0;
      }
      pcVar3 = "[src/libout123/module.c:%i] error: Failed to get module symbol.\n";
      uVar6 = 0x9b;
      goto LAB_00106594;
    }
    if (param_4 < 0) {
      return (int *)0x0;
    }
    piVar4 = __errno_location();
    param_3 = strerror(*piVar4);
    pcVar3 = "[src/libout123/module.c:%i] error: Failed to allocate memory for module symbol: %s\n";
    uVar6 = 0x90;
  }
LAB_0010653c:
  fprintf(__stream,pcVar3,uVar6,param_3);
  return (int *)0x0;
}

