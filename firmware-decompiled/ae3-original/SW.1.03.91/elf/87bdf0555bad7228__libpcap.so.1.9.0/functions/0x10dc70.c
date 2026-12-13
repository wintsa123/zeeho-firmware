// 功能：功能未能确认；可见对 __errno_location、strdup 的调用。
// rea decompile_all
// name: FUN_0010dc70
// address: 0x10dc70
// body: available
// range: 0x10dc70-0x10ddb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0010dc70(undefined8 *param_1,char *param_2,undefined4 param_3,char *param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 *__ptr;
  int *piVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  __ptr = malloc(0x28);
  if (__ptr == (undefined8 *)0x0) {
    piVar3 = __errno_location();
    FUN_0011b094(param_5,0x100,*piVar3,"malloc");
    return (undefined8 *)0x0;
  }
  *__ptr = 0;
  pcVar4 = strdup(param_2);
  __ptr[1] = pcVar4;
  if (pcVar4 == (char *)0x0) {
    piVar3 = __errno_location();
    FUN_0011b094(param_5,0x100,*piVar3,"malloc");
LAB_0010dd0c:
    free(__ptr);
    __ptr = (undefined8 *)0x0;
  }
  else {
    if (param_4 == (char *)0x0) {
      __ptr[2] = 0;
    }
    else {
      pcVar4 = strdup(param_4);
      __ptr[2] = pcVar4;
      if (pcVar4 == (char *)0x0) {
        piVar3 = __errno_location();
        FUN_0011b094(param_5,0x100,*piVar3,"malloc");
        free((void *)__ptr[1]);
        goto LAB_0010dd0c;
      }
    }
    __ptr[3] = 0;
    *(undefined4 *)(__ptr + 4) = param_3;
    uVar1 = FUN_0010d5ec(__ptr);
    puVar5 = (undefined8 *)0x0;
    while( true ) {
      if (puVar5 == (undefined8 *)0x0) {
        puVar6 = (undefined8 *)*param_1;
      }
      else {
        puVar6 = (undefined8 *)*puVar5;
      }
      if ((puVar6 == (undefined8 *)0x0) || (uVar2 = FUN_0010d5ec(puVar6), uVar1 < uVar2)) break;
      puVar5 = puVar6;
    }
    *__ptr = puVar6;
    if (puVar5 == (undefined8 *)0x0) {
      *param_1 = __ptr;
    }
    else {
      *puVar5 = __ptr;
    }
  }
  return __ptr;
}

