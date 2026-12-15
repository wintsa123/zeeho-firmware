// 功能：功能未能确认；函数体调用了 FUN_00229c8c、FUN_0034e35c。
// rea decompile_all
// name: FUN_0035b064
// address: 0x35b064
// body: available
// range: 0x35b064-0x35b11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0035b064(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 < *(int *)(param_1 + 0x598)) {
    return 0;
  }
  param_1 = param_1 + 0x590;
  iVar2 = FUN_00229c8c(param_1);
  iVar7 = -1;
  iVar6 = 1;
  do {
    if (iVar2 <= iVar6) {
      if (param_2 + -1 == iVar7) {
        puVar4 = (undefined8 *)FUN_0034e35c(param_1);
LAB_0035b0d8:
        uVar5 = *puVar4;
      }
      else {
        uVar5 = 0;
      }
      return uVar5;
    }
    plVar3 = (long *)FUN_00229cc4(param_1,iVar6);
    iVar1 = *(int *)(*plVar3 + 0x10);
    if (iVar1 != -1) {
      iVar7 = iVar1;
    }
    if (iVar1 == param_2) {
      puVar4 = (undefined8 *)FUN_00229cc4(param_1,iVar6 + -1);
      goto LAB_0035b0d8;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

