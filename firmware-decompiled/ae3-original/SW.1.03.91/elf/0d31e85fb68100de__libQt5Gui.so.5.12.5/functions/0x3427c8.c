// 功能：QPainterPath：比较两个值是否相等。
// rea decompile_all
// name: QPainterPath::operator==
// address: 0x3427c8
// body: available
// range: 0x3427c8-0x3428eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::TEMPNAMEPLACEHOLDERVALUE(QPainterPath const&) const */

undefined8 __thiscall QPainterPath::operator==(QPainterPath *this,QPainterPath *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  double dVar6;
  double in_d2;
  double in_d3;
  
  lVar3 = *(long *)param_1;
  lVar4 = *(long *)this;
  if (lVar4 != lVar3) {
    if ((((lVar4 == 0) || (lVar3 == 0)) || (*(int *)(lVar4 + 0x14) != *(int *)(lVar3 + 0x14))) ||
       (*(int *)(*(long *)(lVar4 + 8) + 4) != *(int *)(*(long *)(lVar3 + 8) + 4))) {
      return 0;
    }
    boundingRect(this);
    for (iVar5 = 0; iVar5 < *(int *)(*(long *)(lVar4 + 8) + 4); iVar5 = iVar5 + 1) {
      pdVar1 = (double *)FUN_00346930((long *)(lVar4 + 8),iVar5);
      pdVar2 = (double *)FUN_00346930(*(long *)param_1 + 8,iVar5);
      if (*(int *)(pdVar1 + 2) != *(int *)(pdVar2 + 2)) {
        return 0;
      }
      dVar6 = *pdVar1 - *pdVar2;
      if (dVar6 < 0.0) {
        dVar6 = -dVar6;
      }
      if (in_d2 * 1e-12 < dVar6) {
        return 0;
      }
      dVar6 = pdVar1[1] - pdVar2[1];
      if (dVar6 < 0.0) {
        dVar6 = -dVar6;
      }
      if (in_d3 * 1e-12 < dVar6) {
        return 0;
      }
    }
  }
  return 1;
}

