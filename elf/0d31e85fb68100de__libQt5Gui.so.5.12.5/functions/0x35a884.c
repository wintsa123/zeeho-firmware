// 功能：功能未能确认。
// rea decompile_all
// name: QPolygonF::boundingRect
// address: 0x35a884
// body: available
// range: 0x35a884-0x35a92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPolygonF::boundingRect() const */

undefined1  [16] __thiscall QPolygonF::boundingRect(QPolygonF *this)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double local_20;
  
  lVar4 = *(long *)this;
  pdVar1 = (double *)(lVar4 + *(long *)(lVar4 + 0x10));
  if (pdVar1 + (long)*(int *)(lVar4 + 4) * 2 == pdVar1) {
    local_20 = 0.0;
  }
  else {
    dVar6 = pdVar1[1];
    dVar8 = *(double *)(lVar4 + *(long *)(lVar4 + 0x10));
    dVar7 = dVar6;
    local_20 = dVar8;
    pdVar2 = pdVar1;
    while (pdVar3 = pdVar2 + 2, pdVar3 != pdVar1 + (long)*(int *)(lVar4 + 4) * 2) {
      dVar9 = *pdVar3;
      if (dVar9 < local_20) {
        local_20 = dVar9;
      }
      else if (dVar8 < dVar9) {
        dVar8 = dVar9;
      }
      dVar9 = pdVar2[3];
      if (dVar9 < dVar7) {
        dVar7 = dVar9;
      }
      else if (dVar6 < dVar9) {
        dVar6 = dVar9;
      }
      pdVar2 = pdVar3;
    }
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = local_20;
  return auVar5;
}

