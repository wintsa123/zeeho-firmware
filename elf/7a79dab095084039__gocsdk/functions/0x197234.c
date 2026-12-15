// 功能：功能未能确认；函数体调用了 FUN_001929c8、FUN_00192840。
// rea decompile_all
// name: FUN_00197234
// address: 0x197234
// body: available
// range: 0x197234-0x197303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00197234(long param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  lVar3 = FUN_001929c8(param_1,param_3);
  plVar6 = *(long **)(lVar3 + 8);
  if (plVar6 == (long *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    for (plVar4 = (long *)*plVar6; plVar4 != (long *)plVar6[1]; plVar4 = plVar4 + 1) {
      uVar5 = *plVar4 + uVar5;
    }
  }
  uVar8 = *(ulong *)(param_1 + 8);
  uVar2 = 0;
  if (uVar8 != 0) {
    uVar2 = uVar5 / uVar8;
  }
  lVar9 = uVar5 - uVar2 * uVar8;
  plVar6 = (long *)FUN_00192840(param_1,lVar9,lVar3 + 8,uVar5);
  if (plVar6 == (long *)0x0) {
    lVar7 = 0;
  }
  else {
    lVar7 = *plVar6;
  }
  bVar1 = lVar7 == 0;
  if (bVar1) {
    lVar7 = FUN_001971a4(param_1,lVar9,uVar5,lVar3);
  }
  else {
    FUN_00192400(param_1,lVar3);
  }
  auVar10[8] = bVar1;
  auVar10._0_8_ = lVar7;
  auVar10._9_7_ = 0;
  return auVar10;
}

