// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: QTransform::operator*=
// address: 0x3696c0
// body: available
// range: 0x3696c0-0x3698cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x369708 to 0x1e9f80 QTransform::operator= (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::TEMPNAMEPLACEHOLDERVALUE(QTransform const&) */

QTransform * __thiscall QTransform::operator*=(QTransform *this,QTransform *param_1)

{
  uint uVar1;
  uint uVar2;
  QTransform *pQVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  uVar1 = FUN_003406e4(param_1);
  if (uVar1 == 0) {
    return this;
  }
  uVar2 = FUN_003406e4(this);
  if (uVar2 == 0) {
    pQVar3 = (QTransform *)operator=(this,param_1);
    return pQVar3;
  }
  if ((int)uVar2 < (int)uVar1) {
    uVar2 = uVar1;
  }
  switch(uVar2) {
  case 1:
    dVar4 = *(double *)(param_1 + 0x28);
    *(double *)(this + 0x20) = *(double *)(this + 0x20) + *(double *)(param_1 + 0x20);
    dVar4 = *(double *)(this + 0x28) + dVar4;
    goto LAB_00369754;
  case 2:
    dVar6 = *(double *)(param_1 + 0x18) * *(double *)(this + 0x18);
    dVar5 = *(double *)(param_1 + 0x20) + *(double *)(this + 0x20) * *(double *)param_1;
    dVar4 = *(double *)(param_1 + 0x28) + *(double *)(this + 0x28) * *(double *)(param_1 + 0x18);
    *(double *)this = *(double *)this * *(double *)param_1;
    break;
  default:
    goto switchD_00369734_caseD_3;
  case 4:
  case 8:
    dVar10 = *(double *)(param_1 + 0x10);
    dVar8 = *(double *)(param_1 + 0x18);
    dVar9 = *(double *)param_1;
    dVar7 = *(double *)(param_1 + 8);
    dVar11 = *(double *)this;
    dVar5 = dVar10 * *(double *)(this + 0x28) + *(double *)(this + 0x20) * dVar9 +
            *(double *)(param_1 + 0x20);
    dVar4 = dVar8 * *(double *)(this + 0x28) + *(double *)(this + 0x20) * dVar7 +
            *(double *)(param_1 + 0x28);
    dVar6 = dVar8 * *(double *)(this + 0x18) + *(double *)(this + 0x10) * dVar7;
    *(double *)this = *(double *)(this + 8) * dVar10 + dVar9 * dVar11;
    *(double *)(this + 8) = *(double *)(this + 8) * dVar8 + dVar7 * dVar11;
    *(double *)(this + 0x10) = dVar10 * *(double *)(this + 0x18) + *(double *)(this + 0x10) * dVar9;
    break;
  case 0x10:
    dVar12 = *(double *)(param_1 + 0x10);
    dVar9 = *(double *)(param_1 + 0x18);
    dVar20 = *(double *)this;
    dVar21 = *(double *)(this + 8);
    dVar11 = *(double *)param_1;
    dVar8 = *(double *)(param_1 + 8);
    dVar4 = *(double *)(param_1 + 0x40);
    dVar10 = *(double *)(param_1 + 0x20);
    dVar7 = *(double *)(param_1 + 0x28);
    dVar16 = *(double *)(this + 0x30);
    dVar13 = *(double *)(this + 0x38);
    dVar5 = *(double *)(param_1 + 0x30);
    dVar6 = *(double *)(param_1 + 0x38);
    dVar17 = *(double *)(this + 0x40);
    dVar14 = *(double *)(this + 0x10);
    dVar15 = *(double *)(this + 0x18);
    dVar18 = *(double *)(this + 0x20);
    dVar19 = *(double *)(this + 0x28);
    *(double *)this = dVar21 * dVar12 + dVar11 * dVar20 + dVar10 * dVar16;
    *(double *)(this + 8) = dVar21 * dVar9 + dVar8 * dVar20 + dVar7 * dVar16;
    *(double *)(this + 0x30) = dVar21 * dVar6 + dVar5 * dVar20 + dVar4 * dVar16;
    *(double *)(this + 0x10) = dVar12 * dVar15 + dVar14 * dVar11 + dVar13 * dVar10;
    *(double *)(this + 0x20) = dVar12 * dVar19 + dVar18 * dVar11 + dVar17 * dVar10;
    *(double *)(this + 0x18) = dVar9 * dVar15 + dVar14 * dVar8 + dVar13 * dVar7;
    *(double *)(this + 0x28) = dVar9 * dVar19 + dVar18 * dVar8 + dVar17 * dVar7;
    *(double *)(this + 0x38) = dVar6 * dVar15 + dVar14 * dVar5 + dVar13 * dVar4;
    *(double *)(this + 0x40) = dVar6 * dVar19 + dVar18 * dVar5 + dVar17 * dVar4;
    goto switchD_00369734_caseD_3;
  }
  *(double *)(this + 0x18) = dVar6;
  *(double *)(this + 0x20) = dVar5;
LAB_00369754:
  *(double *)(this + 0x28) = dVar4;
switchD_00369734_caseD_3:
  uVar1 = *(ushort *)(this + 0x48) & 0x1f | (uVar2 & 0x1f) << 5;
  *(ushort *)(this + 0x48) = *(ushort *)(this + 0x48) & 0xfc00 | (ushort)uVar1;
  this[0x48] = (QTransform)((byte)uVar1 & 0xe0 | (byte)(uVar2 & 0x1f));
  return this;
}

