// 功能：功能未能确认；函数体调用了 FUN_00468264、FUN_004684dc。
// rea decompile_all
// name: FUN_004684dc
// address: 0x4684dc
// body: available
// range: 0x4684dc-0x46856b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_004684dc(undefined4 param_1)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined4 *puVar6;
  
  lVar4 = DAT_004be038;
  plVar5 = *(long **)(DAT_004be038 + -0x90);
  if (*plVar5 == 0) {
    lVar1 = FUN_00468264();
    plVar3 = *(long **)(lVar4 + -0x90);
    plVar5[1] = lVar1;
    *plVar3 = lVar1;
  }
  if (*(long *)(*(long *)(lVar4 + -0x90) + 0x10) != *(long *)(lVar4 + -0x50)) {
    *(long *)(*(long *)(lVar4 + -0x90) + 0x10) = *(long *)(lVar4 + -0x50);
    lVar1 = FUN_004684dc(0x300);
    uVar2 = FUN_00408bb4(*(undefined8 *)(lVar4 + -0x50));
    *(undefined8 *)(lVar1 + 8) = uVar2;
  }
  puVar6 = *(undefined4 **)(*(long *)(lVar4 + -0x90) + 8);
  *puVar6 = param_1;
  uVar2 = FUN_00468264(0x2800);
  lVar4 = *(long *)(lVar4 + -0x90);
  *(undefined8 *)(puVar6 + 6) = uVar2;
  *(undefined8 *)(lVar4 + 8) = uVar2;
  return puVar6;
}

