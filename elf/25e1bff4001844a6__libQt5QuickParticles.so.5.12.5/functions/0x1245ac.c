// 功能：功能未能确认；可见对 QColor::invalidate 的调用。
// rea decompile_all
// name: FUN_001245ac
// address: 0x1245ac
// body: available
// range: 0x1245ac-0x124677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001245ac(long param_1)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  int *piVar6;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  *(undefined1 *)(param_1 + 0x151) = 0;
  lVar2 = FUN_00128c60();
  piVar6 = *(int **)(lVar2 + 8);
  piVar1 = piVar6 + *(int *)(lVar2 + 4);
  for (; piVar1 != piVar6; piVar6 = piVar6 + 1) {
    lVar2 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) + (long)*piVar6 * 8) +
                     0x38);
    lVar5 = *(long *)(lVar2 + 0x10);
    plVar3 = (long *)FUN_00129f9c();
    for (plVar4 = (long *)(lVar2 + lVar5); plVar3 != plVar4; plVar4 = plVar4 + 1) {
      if (*(long *)(*plVar4 + 0x78) == param_1) {
        *(undefined8 *)(*plVar4 + 0x78) = 0;
      }
    }
  }
  QColor::invalidate();
  *(undefined4 *)(param_1 + 0xa0) = local_10;
  *(undefined8 *)(param_1 + 0xa4) = local_c;
  *(undefined2 *)(param_1 + 0xac) = local_4;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0x3ff0000000000000;
  return;
}

