// 功能：功能未能确认；可见对 QPen::style、QPen::capStyle 的调用。
// rea decompile_all
// name: operator<<
// address: 0x359c20
// body: available
// range: 0x359c20-0x359def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPen const&) */

QDataStream * operator<<(QDataStream *param_1,QPen *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 uVar7;
  double *pdVar8;
  double *pdVar9;
  long lVar10;
  double dVar11;
  long local_10 [2];
  
  lVar10 = *(long *)param_2;
  if (*(int *)(param_1 + 0x18) < 3) {
    uVar6 = QPen::style(param_2);
  }
  else {
    if (8 < *(int *)(param_1 + 0x18)) {
      uVar3 = QPen::style(param_2);
      uVar4 = QPen::capStyle(param_2);
      uVar5 = QPen::joinStyle(param_2);
      QDataStream::operator<<(param_1,uVar3 | uVar4 | uVar5);
      QDataStream::operator<<(param_1,(bool)(*(byte *)(lVar10 + 0x40) & 1));
      goto LAB_00359c60;
    }
    bVar1 = QPen::style(param_2);
    bVar2 = QPen::capStyle(param_2);
    uVar6 = QPen::joinStyle(param_2);
    uVar6 = (int)(char)(bVar1 | bVar2) | uVar6;
  }
  QDataStream::operator<<(param_1,uVar6);
LAB_00359c60:
  if (*(int *)(param_1 + 0x18) < 7) {
    uVar7 = QPen::width(param_2);
    QDataStream::operator<<(param_1,uVar7);
    QPen::color();
    operator<<(param_1,(QColor *)local_10);
  }
  else {
    dVar11 = (double)QPen::widthF(param_2);
    QDataStream::operator<<(param_1,dVar11);
    QPen::brush();
    operator<<(param_1,(QBrush *)local_10);
    QBrush::~QBrush((QBrush *)local_10);
    dVar11 = (double)QPen::miterLimit(param_2);
    QDataStream::operator<<(param_1,dVar11);
    QPen::dashPattern();
    QDataStream::operator<<(param_1,*(int *)(local_10[0] + 4));
    pdVar9 = (double *)(local_10[0] + *(long *)(local_10[0] + 0x10));
    pdVar8 = (double *)FUN_00358ce4();
    for (; pdVar8 != pdVar9; pdVar9 = pdVar9 + 1) {
      QDataStream::operator<<(param_1,*pdVar9);
    }
    FUN_00326b94((QColor *)local_10);
    if (8 < *(int *)(param_1 + 0x18)) {
      dVar11 = (double)QPen::dashOffset(param_2);
      QDataStream::operator<<(param_1,dVar11);
    }
    if (0xc < *(int *)(param_1 + 0x18)) {
      QDataStream::operator<<(param_1,(bool)(*(byte *)(lVar10 + 0x40) >> 1 & 1));
    }
  }
  return param_1;
}

