// 功能：QGradient：比较两个值是否相等。
// rea decompile_all
// name: QGradient::operator==
// address: 0x2f09c0
// body: available
// range: 0x2f09c0-0x2f0b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGradient::TEMPNAMEPLACEHOLDERVALUE(QGradient const&) const */

undefined8 __thiscall QGradient::operator==(QGradient *this,QGradient *param_1)

{
  char cVar1;
  double *pdVar2;
  undefined8 uVar3;
  double *pdVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  long local_10;
  long lStack_8;
  
  if ((*(long *)param_1 != *(long *)this) || (*(long *)(param_1 + 0x38) != *(long *)(this + 0x38)))
  {
    return 0;
  }
  dVar6 = *(double *)(this + 0x10);
  dVar7 = *(double *)(param_1 + 0x10);
  if (*(int *)this == 0) {
    if (dVar7 != dVar6) {
      return 0;
    }
    if (*(double *)(this + 0x18) != *(double *)(param_1 + 0x18)) {
      return 0;
    }
    if (*(double *)(this + 0x20) != *(double *)(param_1 + 0x20)) {
      return 0;
    }
    dVar7 = *(double *)(this + 0x28);
    dVar6 = *(double *)(param_1 + 0x28);
  }
  else if (*(int *)this == 1) {
    if (dVar7 != dVar6) {
      return 0;
    }
    if (*(double *)(this + 0x18) != *(double *)(param_1 + 0x18)) {
      return 0;
    }
    if (*(double *)(this + 0x20) != *(double *)(param_1 + 0x20)) {
      return 0;
    }
    if (*(double *)(this + 0x28) != *(double *)(param_1 + 0x28)) {
      return 0;
    }
    dVar7 = *(double *)(this + 0x30);
    dVar6 = *(double *)(param_1 + 0x30);
  }
  else {
    if (dVar7 != dVar6) {
      return 0;
    }
    if (*(double *)(this + 0x18) != *(double *)(param_1 + 0x18)) {
      return 0;
    }
    dVar7 = *(double *)(this + 0x20);
    dVar6 = *(double *)(param_1 + 0x20);
  }
  if (dVar7 != dVar6) {
    return 0;
  }
  stops();
  stops();
  if (local_10 != lStack_8) {
    if (*(int *)(local_10 + 4) != *(int *)(lStack_8 + 4)) {
LAB_002f0a78:
      uVar3 = 0;
      goto LAB_002f0a7c;
    }
    pdVar4 = (double *)(lStack_8 + *(long *)(lStack_8 + 0x10));
    pdVar5 = (double *)(local_10 + *(long *)(local_10 + 0x10));
    pdVar2 = (double *)FUN_002eff88();
    for (; pdVar2 != pdVar5; pdVar5 = pdVar5 + 3) {
      if ((*pdVar5 != *pdVar4) ||
         (cVar1 = QColor::operator==((QColor *)(pdVar5 + 1),(QColor *)(pdVar4 + 1)), cVar1 == '\0'))
      goto LAB_002f0a78;
      pdVar4 = pdVar4 + 3;
    }
  }
  uVar3 = 1;
LAB_002f0a7c:
  FUN_002e0664(&lStack_8);
  FUN_002e0664(&local_10);
  return uVar3;
}

