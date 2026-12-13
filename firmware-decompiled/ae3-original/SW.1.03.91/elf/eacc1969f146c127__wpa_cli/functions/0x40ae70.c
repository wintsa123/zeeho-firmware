// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0040ae70
// address: 0x40ae70
// body: available
// range: 0x40ae70-0x40afaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040ae70(uint param_1,ulong param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  int iVar2;
  long *__ptr;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  __ptr = (long *)FUN_0040a700(0x38);
  if (__ptr != (long *)0x0) {
    iVar2 = FUN_0040a1d4(__ptr + 2);
    if (-1 < iVar2) {
      lVar3 = __ptr[2];
      lVar1 = lVar3 + (ulong)param_1;
      __ptr[2] = lVar1;
      if (lVar1 < lVar3) {
        FUN_00407898(2,"ELOOP: Too long timeout (secs=%u) to ever happen - ignore it",param_1);
        free(__ptr);
      }
      else {
        __ptr[3] = __ptr[3] + (param_2 & 0xffffffff);
        while (puVar6 = DAT_00425580, 999999 < __ptr[3]) {
          __ptr[2] = __ptr[2] + 1;
          __ptr[3] = __ptr[3] + -1000000;
        }
        puVar5 = &DAT_00425530;
        puVar7 = &DAT_00425580;
        __ptr[4] = param_4;
        __ptr[5] = param_5;
        __ptr[6] = param_3;
        for (; puVar6 != puVar7; puVar6 = (undefined8 *)*puVar6) {
          iVar2 = FUN_0040a8f8(__ptr + 2,puVar6 + 2);
          if (iVar2 != 0) {
            plVar4 = (long *)puVar6[1];
            goto LAB_0040af90;
          }
        }
        plVar4 = *(long **)(puVar5 + 0x16);
LAB_0040af90:
        *__ptr = *plVar4;
        __ptr[1] = (long)plVar4;
        *(long **)(*plVar4 + 8) = __ptr;
        *plVar4 = (long)__ptr;
      }
      return 0;
    }
    free(__ptr);
  }
  return 0xffffffff;
}

