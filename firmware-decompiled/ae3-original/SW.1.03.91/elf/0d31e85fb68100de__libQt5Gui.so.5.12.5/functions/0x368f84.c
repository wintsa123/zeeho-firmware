// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: QTransform::type
// address: 0x368f84
// body: available
// range: 0x368f84-0x369113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::type() const */

ushort __thiscall QTransform::type(QTransform *this)

{
  QTransform QVar1;
  byte bVar2;
  ushort uVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  
  if (((*(ushort *)(this + 0x48) & 0x3e0) == 0) ||
     (uVar3 = *(ushort *)(this + 0x48) >> 5 & 0x1f, uVar3 < ((byte)this[0x48] & 0x1f))) {
    return (byte)this[0x48] & 0x1f;
  }
  switch(uVar3) {
  case 0:
switchD_00368fd4_caseD_0:
    QVar1 = (QTransform)((byte)this[0x48] & 0xe0);
    goto LAB_0036901c;
  case 1:
switchD_00368fd4_caseD_1:
    auVar6 = FUN_003685e0(*(undefined8 *)(this + 0x20));
    this = auVar6._8_8_;
    if ((auVar6._0_8_ & 0xff) != 0) {
      auVar6 = FUN_003685e0(*(undefined8 *)(this + 0x28));
      this = auVar6._8_8_;
      if ((auVar6._0_8_ & 0xff) != 0) goto switchD_00368fd4_caseD_0;
    }
    QVar1 = this[0x48];
    bVar2 = 1;
    break;
  case 2:
switchD_00368fd4_caseD_2:
    dVar4 = 1.0;
    auVar6 = FUN_003685e0(*(double *)this - 1.0);
    this = auVar6._8_8_;
    if ((auVar6._0_8_ & 0xff) != 0) {
      auVar6 = FUN_003685e0(*(double *)(this + 0x18) - dVar4);
      this = auVar6._8_8_;
      if ((auVar6._0_8_ & 0xff) != 0) goto switchD_00368fd4_caseD_1;
    }
    QVar1 = this[0x48];
    bVar2 = 2;
    break;
  case 3:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    goto switchD_00368fd4_caseD_3;
  case 4:
  case 8:
switchD_00368fd4_caseD_4:
    dVar5 = *(double *)(this + 8);
    auVar6 = FUN_003685e0(dVar5);
    this = auVar6._8_8_;
    dVar4 = *(double *)(this + 0x10);
    if ((auVar6._0_8_ & 0xff) != 0) {
      auVar6 = FUN_003685e0(dVar4);
      this = auVar6._8_8_;
      if ((auVar6._0_8_ & 0xff) != 0) goto switchD_00368fd4_caseD_2;
    }
    auVar6 = FUN_003685e0(dVar4 * *(double *)(this + 0x18) + *(double *)this * dVar5);
    this = auVar6._8_8_;
    QVar1 = this[0x48];
    if ((auVar6._0_8_ & 0xff) == 0) {
      bVar2 = 8;
    }
    else {
      bVar2 = 4;
    }
    break;
  case 0x10:
    auVar6 = FUN_003685e0(*(undefined8 *)(this + 0x30));
    this = auVar6._8_8_;
    if ((auVar6._0_8_ & 0xff) != 0) {
      auVar6 = FUN_003685e0(*(undefined8 *)(this + 0x38));
      this = auVar6._8_8_;
      if ((auVar6._0_8_ & 0xff) != 0) {
        auVar6 = FUN_003685e0(*(double *)(this + 0x40) - 1.0);
        this = auVar6._8_8_;
        if ((auVar6._0_8_ & 0xff) != 0) goto switchD_00368fd4_caseD_4;
      }
    }
    QVar1 = this[0x48];
    bVar2 = 0x10;
    break;
  default:
    uVar3 = *(ushort *)(this + 0x48);
    *(ushort *)(this + 0x48) = uVar3 & 0xfc1f;
    return uVar3 & 0x1f;
  }
  QVar1 = (QTransform)((byte)QVar1 & 0xe0 | bVar2);
LAB_0036901c:
  this[0x48] = QVar1;
switchD_00368fd4_caseD_3:
  uVar3 = *(ushort *)(this + 0x48);
  *(ushort *)(this + 0x48) = uVar3 & 0xfc1f;
  return uVar3 & 0x1f;
}

