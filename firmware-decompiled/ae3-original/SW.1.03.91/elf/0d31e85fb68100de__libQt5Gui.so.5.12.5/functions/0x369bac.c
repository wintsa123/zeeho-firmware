// 功能：功能未能确认；可见对 NAN、sincos 的调用。
// rea decompile_all
// name: QTransform::rotate
// address: 0x369bac
// body: available
// range: 0x369bac-0x369dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::rotate(double, Qt::Axis) */

QTransform * __thiscall QTransform::rotate(double param_1,QTransform *this,int param_3)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double local_c0;
  double dStack_b8;
  double local_b0 [3];
  double local_98;
  double local_80;
  double local_78;
  byte local_68;
  undefined1 auStack_58 [88];
  
  if (param_1 == 0.0) {
    return this;
  }
  bVar2 = true;
  if ((param_1 != 90.0) && (bVar2 = false, !NAN(param_1))) {
    bVar2 = param_1 == -270.0;
  }
  if (bVar2) {
    dVar7 = 0.0;
    dVar6 = 1.0;
  }
  else {
    bVar2 = true;
    if ((param_1 != 270.0) && (bVar2 = false, !NAN(param_1))) {
      bVar2 = param_1 == -90.0;
    }
    if (bVar2) {
      dVar7 = 0.0;
      dVar6 = -1.0;
    }
    else if (param_1 == 180.0) {
      dVar7 = -1.0;
      dVar6 = 0.0;
    }
    else {
      sincos(param_1 * 0.017453292519943295,&dStack_b8,&local_c0);
      dVar6 = dStack_b8;
      dVar7 = local_c0;
    }
  }
  if (param_3 != 2) {
    QTransform((QTransform *)local_b0);
    if (param_3 == 1) {
      local_80 = -dVar6 * 0.0009765625;
      local_b0[0] = dVar7;
    }
    else {
      local_78 = -dVar6 * 0.0009765625;
      local_98 = dVar7;
    }
    local_68 = local_68 & 0xe0 | 0x10;
    operator*((QTransform *)local_b0,this);
    memcpy(this,auStack_58,0x58);
    return this;
  }
  uVar3 = FUN_003406e4(this);
  switch(uVar3) {
  case 0:
  case 1:
    *(double *)this = dVar7;
    *(double *)(this + 8) = dVar6;
    *(double *)(this + 0x10) = -dVar6;
    break;
  case 2:
    dVar4 = *(double *)this;
    dVar5 = dVar4 * dVar7;
    dVar7 = *(double *)(this + 0x18) * dVar7;
    *(double *)this = dVar5;
    *(double *)(this + 8) = *(double *)(this + 0x18) * dVar6;
    *(double *)(this + 0x10) = -(dVar6 * dVar4);
    break;
  default:
    goto switchD_00369c74_caseD_3;
  case 0x10:
    dVar4 = *(double *)(this + 0x30);
    *(double *)(this + 0x30) = *(double *)(this + 0x38) * dVar6 + dVar7 * dVar4;
    *(double *)(this + 0x38) = *(double *)(this + 0x38) * dVar7 - dVar4 * dVar6;
  case 4:
  case 8:
    dVar5 = *(double *)this;
    dVar4 = *(double *)(this + 8);
    *(double *)this = *(double *)(this + 0x10) * dVar6 + dVar7 * dVar5;
    *(double *)(this + 8) = *(double *)(this + 0x18) * dVar6 + dVar7 * dVar4;
    *(double *)(this + 0x10) = *(double *)(this + 0x10) * dVar7 + -dVar6 * dVar5;
    *(double *)(this + 0x18) = *(double *)(this + 0x18) * dVar7 + -dVar6 * dVar4;
    goto switchD_00369c74_caseD_3;
  }
  *(double *)(this + 0x18) = dVar7;
switchD_00369c74_caseD_3:
  uVar1 = *(ushort *)(this + 0x48);
  if ((uVar1 >> 5 & 0x1f) < 4) {
    *(ushort *)(this + 0x48) = uVar1 & 0xfc00 | uVar1 & 0x1f | 0x80;
  }
  return this;
}

