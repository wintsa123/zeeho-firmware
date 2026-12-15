// 功能：功能未能确认；检查条件 param_1 == 2。
// rea decompile_all
// name: FUN_0012d2cc
// address: 0x12d2cc
// body: available
// range: 0x12d2cc-0x12d3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012d2cc(int param_1,long *param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  plVar2 = (long *)(*(code *)PTR_malloc_00161b18)(0x40);
  if (plVar2 != (long *)0x0) {
    lVar3 = (*(code *)PTR_strdup_00161b30)(param_3);
    if (lVar3 != 0) {
      if (param_1 == 2) {
        *(int *)(plVar2 + 4) = (int)*param_2;
        uVar5 = 4;
LAB_0012d374:
        *plVar2 = lVar3;
        plVar2[1] = 0;
        *(int *)(plVar2 + 2) = (int)(short)param_1;
        *(undefined4 *)((long)plVar2 + 0x14) = uVar5;
        plVar2[3] = (long)(plVar2 + 6);
        plVar2[6] = (long)(plVar2 + 4);
        plVar2[7] = 0;
        uVar4 = FUN_0012d160(plVar2,param_4);
        (*(code *)PTR_free_00161b20)(lVar3);
        (*(code *)PTR_free_00161b20)(plVar2);
        return uVar4;
      }
      if (param_1 == 10) {
        lVar1 = param_2[1];
        plVar2[4] = *param_2;
        plVar2[5] = lVar1;
        uVar5 = 0x10;
        goto LAB_0012d374;
      }
      (*(code *)PTR_free_00161b20)();
    }
    (*(code *)PTR_free_00161b20)(plVar2);
  }
  return 0;
}

