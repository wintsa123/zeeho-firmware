// 功能：功能未能确认；可见对 QQuickItem::width 的调用。
// rea decompile_all
// name: FUN_001cd450
// address: 0x1cd450
// body: available
// range: 0x1cd450-0x1cd5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001cd450(double param_1,long param_2)

{
  char cVar1;
  double dVar2;
  double dVar3;
  
  cVar1 = FUN_001cc1e0();
  if (cVar1 == '\0') {
    if (*(long *)(param_2 + 0xd8) != 0) {
      FUN_001cd290(param_2);
      return *(undefined8 *)(param_2 + 0xf0);
    }
    if (*(long *)(param_2 + 0xe0) != 0) {
      if (((param_1 < 0.0) && (*(double *)(param_2 + 0x78) == 0.0)) ||
         ((*(long *)(param_2 + 0xf8) != 0 &&
          ((*(double *)(param_2 + 0x78) == -1.0 &&
           (dVar2 = (double)QQuickItem::width(), param_1 < dVar2)))))) {
LAB_001cd4bc:
        FUN_001cd38c(param_2);
        return *(undefined8 *)(param_2 + 0xf8);
      }
      if ((*(long *)(param_2 + 0xe8) != 0) && (*(double *)(param_2 + 0x78) == 1.0)) {
        dVar2 = -param_1;
        if (0.0 <= param_1) {
          dVar2 = param_1;
        }
        dVar3 = (double)QQuickItem::width();
        if (dVar3 < dVar2) goto LAB_001cd4bc;
      }
    }
    if (*(long *)(param_2 + 0xd0) != 0) {
      if ((0.0 < param_1) && (*(double *)(param_2 + 0x78) == 0.0)) {
LAB_001cd4f8:
        FUN_001cd184(param_2);
        return *(undefined8 *)(param_2 + 0xe8);
      }
      if ((*(long *)(param_2 + 0xe8) != 0) && (*(double *)(param_2 + 0x78) == 1.0)) {
        dVar2 = -param_1;
        if (0.0 <= param_1) {
          dVar2 = param_1;
        }
        dVar3 = (double)QQuickItem::width();
        if (dVar2 < dVar3) goto LAB_001cd4f8;
      }
      if ((*(long *)(param_2 + 0xf8) != 0) && (*(double *)(param_2 + 0x78) == -1.0)) {
        if (param_1 < 0.0) {
          param_1 = -param_1;
        }
        dVar2 = (double)QQuickItem::width();
        if (dVar2 < param_1) goto LAB_001cd4f8;
      }
    }
  }
  return 0;
}

