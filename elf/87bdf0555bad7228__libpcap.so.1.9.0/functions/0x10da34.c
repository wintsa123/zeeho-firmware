// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_0010da34
// address: 0x10da34
// body: available
// range: 0x10da34-0x10dc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0010da34(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
            long param_7,long param_8,long param_9,undefined8 param_10)

{
  undefined8 *__ptr;
  int *piVar1;
  long lVar2;
  undefined8 *puVar3;
  
  __ptr = malloc(0x28);
  if (__ptr == (undefined8 *)0x0) {
    piVar1 = __errno_location();
    FUN_0011b094(param_10,0x100,*piVar1,"malloc");
    return 0xffffffff;
  }
  *__ptr = 0;
  if (param_2 == 0 || param_3 == 0) {
    __ptr[1] = 0;
  }
  else {
    lVar2 = FUN_0010d5ac(param_2,param_3);
    __ptr[1] = lVar2;
    if (lVar2 == 0) {
      piVar1 = __errno_location();
      FUN_0011b094(param_10,0x100,*piVar1,"malloc");
      goto LAB_0010db00;
    }
  }
  if (param_4 == 0 || param_5 == 0) {
    __ptr[2] = 0;
LAB_0010db60:
    if (param_6 == 0 || param_7 == 0) {
      __ptr[3] = 0;
LAB_0010dbb0:
      if (param_8 == 0 || param_9 == 0) {
        __ptr[4] = 0;
LAB_0010dc04:
        puVar3 = *(undefined8 **)(param_1 + 0x18);
        while( true ) {
          if (puVar3 == (undefined8 *)0x0) {
            *(undefined8 **)(param_1 + 0x18) = __ptr;
            return 0;
          }
          if ((undefined8 *)*puVar3 == (undefined8 *)0x0) break;
          puVar3 = (undefined8 *)*puVar3;
        }
        *puVar3 = __ptr;
        return 0;
      }
      lVar2 = FUN_0010d5ac(param_8,param_9);
      __ptr[4] = lVar2;
      if (lVar2 != 0) goto LAB_0010dc04;
      piVar1 = __errno_location();
      FUN_0011b094(param_10,0x100,*piVar1,"malloc");
      if ((void *)__ptr[3] != (void *)0x0) {
        free((void *)__ptr[3]);
      }
    }
    else {
      lVar2 = FUN_0010d5ac(param_6,param_7);
      __ptr[3] = lVar2;
      if (lVar2 != 0) goto LAB_0010dbb0;
      piVar1 = __errno_location();
      FUN_0011b094(param_10,0x100,*piVar1,"malloc");
    }
    if ((void *)__ptr[2] != (void *)0x0) {
      free((void *)__ptr[2]);
    }
  }
  else {
    lVar2 = FUN_0010d5ac(param_4,param_5);
    __ptr[2] = lVar2;
    if (lVar2 != 0) goto LAB_0010db60;
    piVar1 = __errno_location();
    FUN_0011b094(param_10,0x100,*piVar1,"malloc");
  }
  if ((void *)__ptr[1] != (void *)0x0) {
    free((void *)__ptr[1]);
  }
LAB_0010db00:
  free(__ptr);
  return 0xffffffff;
}

