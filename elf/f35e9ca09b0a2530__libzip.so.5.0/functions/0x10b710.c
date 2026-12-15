// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: FUN_0010b710
// address: 0x10b710
// body: available
// range: 0x10b710-0x10b85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0010b710(long param_1,long param_2,int param_3,undefined8 param_4)

{
  char cVar1;
  long *__ptr;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  __ptr = malloc(0x50);
  if (__ptr != (long *)0x0) {
    *__ptr = 0;
    __ptr[1] = 0;
    __ptr[2] = 0;
    __ptr[3] = 0;
    __ptr[4] = 0;
    __ptr[5] = 0;
    __ptr[6] = 0;
    __ptr[7] = 0;
    __ptr[8] = 0;
    if (param_2 == 0) {
      puVar2 = malloc(8);
      __ptr[1] = (long)puVar2;
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = 0;
        return __ptr;
      }
      free(__ptr);
      zip_error_set(param_4,0xe,0);
    }
    else {
      cVar1 = FUN_0010b684(__ptr,param_2,0);
      if (cVar1 != '\0') {
        plVar3 = (long *)(param_1 + 8);
        lVar6 = 0;
        lVar4 = 0;
        lVar7 = 0;
        do {
          lVar8 = *plVar3;
          if (lVar8 != 0) {
            if (plVar3[-1] == 0) {
              uVar5 = 0x12;
              goto LAB_0010b7f0;
            }
            lVar10 = *__ptr;
            lVar9 = lVar4 * 0x10;
            lVar4 = lVar4 + 1;
            *(long *)(lVar10 + lVar9) = plVar3[-1];
            *(long *)(lVar10 + lVar9 + 8) = lVar8;
            *(long *)(__ptr[1] + lVar7 * 8) = lVar6;
            lVar6 = lVar6 + *plVar3;
          }
          lVar7 = lVar7 + 1;
          plVar3 = plVar3 + 2;
          if (param_2 == lVar7) {
            __ptr[2] = lVar4;
            if (param_3 != 0) {
              lVar4 = 0;
            }
            __ptr[4] = lVar4;
            *(long *)(__ptr[1] + param_2 * 8) = lVar6;
            __ptr[7] = lVar6;
            return __ptr;
          }
        } while( true );
      }
      uVar5 = 0xe;
LAB_0010b7f0:
      zip_error_set(param_4,uVar5,0);
      FUN_0010b5f4(__ptr);
    }
  }
  return (long *)0x0;
}

