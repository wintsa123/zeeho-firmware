// 功能：QTextFormat：比较两个值是否相等。
// rea decompile_all
// name: QTextFormat::operator==
// address: 0x29a9dc
// body: available
// range: 0x29a9dc-0x29aae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextFormat::TEMPNAMEPLACEHOLDERVALUE(QTextFormat const&) const */

undefined8 __thiscall QTextFormat::operator==(QTextFormat *this,QTextFormat *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  
  if (*(int *)(this + 8) != *(int *)(param_1 + 8)) {
    return 0;
  }
  lVar8 = *(long *)this;
  lVar5 = *(long *)param_1;
  if (lVar8 != lVar5) {
    if (lVar8 == 0) {
      if (lVar5 == 0) {
        return 0;
      }
      if (*(int *)(*(long *)(lVar5 + 8) + 4) != 0) {
        return 0;
      }
    }
    else {
      if (*(int *)(*(long *)(lVar8 + 8) + 4) == 0) {
        if (lVar5 == 0) {
          return 1;
        }
      }
      else if (lVar5 == 0) {
        return 0;
      }
      iVar2 = FUN_0029dab4(lVar8);
      iVar3 = FUN_0029dab4(lVar5);
      if (iVar2 != iVar3) {
        return 0;
      }
      lVar6 = *(long *)(lVar5 + 8);
      lVar5 = *(long *)(lVar8 + 8);
      if (lVar5 != lVar6) {
        if (*(int *)(lVar5 + 4) != *(int *)(lVar6 + 4)) {
          return 0;
        }
        lVar8 = *(long *)(lVar5 + 0x10);
        piVar7 = (int *)(lVar6 + *(long *)(lVar6 + 0x10));
        piVar4 = (int *)FUN_00298c2c();
        for (piVar9 = (int *)(lVar5 + lVar8); piVar4 != piVar9; piVar9 = piVar9 + 6) {
          if (*piVar9 != *piVar7) {
            return 0;
          }
          cVar1 = ::QVariant::cmp((QVariant *)(piVar9 + 2));
          if (cVar1 == '\0') {
            return 0;
          }
          piVar7 = piVar7 + 6;
        }
      }
    }
  }
  return 1;
}

