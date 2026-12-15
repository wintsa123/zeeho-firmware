// 功能：功能未能确认；函数体调用了 FUN_002d446c、FUN_002d45f4。
// rea decompile_all
// name: QMetaType::typeName
// address: 0x2d46ac
// body: available
// range: 0x2d46ac-0x2d476b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::typeName(int) */

undefined * QMetaType::typeName(int param_1)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 local_8;
  
  if ((uint)param_1 < 0x7a) {
    puVar3 = &UNK_0042a8e4 + *(short *)(&DAT_0042a7f0 + (long)param_1 * 2);
    if (*(short *)(&DAT_0042a7f0 + (long)param_1 * 2) < 0) {
      puVar3 = (undefined *)0x0;
    }
    return puVar3;
  }
  if ((uint)param_1 < 0x400) {
    return (undefined *)0x0;
  }
  plVar1 = (long *)FUN_002d446c();
  local_8 = FUN_002d45f4();
  FUN_002cc9fc(&local_8);
  if ((plVar1 != (long *)0x0) && (param_1 - 0x400U < *(uint *)(*plVar1 + 4))) {
    lVar2 = FUN_002d87e0(plVar1);
    lVar2 = *(long *)(lVar2 + 0x40);
    if (*(int *)(lVar2 + 4) != 0) {
      puVar3 = (undefined *)(lVar2 + *(long *)(lVar2 + 0x10));
      goto LAB_002d4750;
    }
  }
  puVar3 = (undefined *)0x0;
LAB_002d4750:
  FUN_0020d124(&local_8);
  return puVar3;
}

