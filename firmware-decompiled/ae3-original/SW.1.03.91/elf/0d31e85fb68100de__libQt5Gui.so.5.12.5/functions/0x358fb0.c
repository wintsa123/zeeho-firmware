// 功能：QPen：比较两个值是否相等。
// rea decompile_all
// name: QPen::operator==
// address: 0x358fb0
// body: available
// range: 0x358fb0-0x3590cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPen::TEMPNAMEPLACEHOLDERVALUE(QPen const&) const */

bool __thiscall QPen::operator==(QPen *this,QPen *param_1)

{
  double *pdVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *(long *)this;
  lVar9 = *(long *)param_1;
  if (lVar8 == lVar9) {
    return true;
  }
  if (*(long *)(lVar9 + 0x18) != *(long *)(lVar8 + 0x18)) {
    return false;
  }
  if (*(int *)(lVar9 + 0x20) != *(int *)(lVar8 + 0x20)) {
    return false;
  }
  if (*(double *)(lVar9 + 8) != *(double *)(lVar8 + 8)) {
    return false;
  }
  if (*(double *)(lVar9 + 0x38) != *(double *)(lVar8 + 0x38)) {
    return false;
  }
  if (*(int *)(lVar8 + 0x18) == 6) {
    cVar2 = FUN_00358c9c(*(undefined8 *)(lVar9 + 0x30),*(undefined8 *)(lVar8 + 0x30));
    if (cVar2 == '\0') {
      return false;
    }
    lVar6 = *(long *)(lVar8 + 0x28);
    lVar3 = *(long *)(lVar9 + 0x28);
    if (lVar3 != lVar6) {
      if (*(int *)(lVar3 + 4) != *(int *)(lVar6 + 4)) {
        return false;
      }
      lVar7 = *(long *)(lVar6 + 0x10);
      lVar3 = lVar3 + *(long *)(lVar3 + 0x10);
      lVar4 = FUN_00358ce4();
      lVar5 = 0;
      while (lVar4 != lVar3 + lVar5) {
        pdVar1 = (double *)(lVar3 + lVar5);
        lVar5 = lVar5 + 8;
        if (*pdVar1 != *(double *)(lVar6 + lVar7 + lVar5 + -8)) {
          return false;
        }
      }
    }
  }
  cVar2 = QBrush::operator==((QBrush *)(lVar9 + 0x10),(QBrush *)(lVar8 + 0x10));
  if (cVar2 == '\0') {
    return false;
  }
  return ((*(byte *)(lVar9 + 0x40) ^ *(byte *)(lVar8 + 0x40)) & 3) == 0;
}

