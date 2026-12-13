// 功能：功能未能确认；可见对 QOpenGLFunctions::glDisable、QOpenGLFunctions::glEnable 的调用。
// rea decompile_all
// name: FUN_003abd0c
// address: 0x3abd0c
// body: available
// range: 0x3abd0c-0x3abe9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003abd0c(long param_1)

{
  QOpenGLFunctions *this;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  this = (QOpenGLFunctions *)(param_1 + 0x200);
  lVar3 = FUN_003b0e98(uVar7);
  if ((*(byte *)(lVar3 + 0x1c8) >> 2 & 1) == 0) {
    QOpenGLFunctions::glDisable(this,0xb90);
    uVar6 = 0xff;
    uVar5 = 0;
    uVar4 = 0x207;
  }
  else {
    QOpenGLFunctions::glEnable(this,0xb90);
    lVar3 = FUN_003b0e98(uVar7);
    uVar6 = 0xffffff7f;
    uVar4 = 0x203;
    uVar5 = *(uint *)(lVar3 + 0x1c8) >> 9 & 0xff;
  }
  QOpenGLFunctions::glStencilFunc(this,uVar4,uVar5,uVar6);
  lVar3 = FUN_003b0e98(uVar7);
  local_20._0_8_ = *(undefined8 *)(lVar3 + 0x1cc);
  local_20._8_8_ = *(undefined8 *)(lVar3 + 0x1d4);
  lVar3 = FUN_003b0e98(uVar7);
  if ((*(byte *)(lVar3 + 0x1a8) >> 2 & 1) == 0) {
    if (*(char *)(param_1 + 0x242) == '\0') {
      local_20._12_4_ = *(int *)(param_1 + 0x224) + -1;
      local_20._8_4_ = *(int *)(param_1 + 0x220) + -1;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = local_20._8_8_;
      local_20 = auVar1 << 0x40;
    }
    else {
      local_20 = QRegion::boundingRect((QRegion *)(param_1 + 0x20));
    }
  }
  else {
    if (*(char *)(param_1 + 0x242) == '\0') {
      local_10._12_4_ = *(int *)(param_1 + 0x224) + -1;
      local_10._8_4_ = *(int *)(param_1 + 0x220) + -1;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = local_10._8_8_;
      local_10 = auVar2 << 0x40;
    }
    else {
      local_10 = QRegion::boundingRect((QRegion *)(param_1 + 0x20));
    }
    local_20 = QRect::operator&((QRect *)local_20,(QRect *)local_10);
  }
  *(undefined1 (*) [16])(param_1 + 0x250) = local_20;
  if ((((local_20._0_4_ == 0) && (*(int *)(param_1 + 0x220) + -1 == local_20._8_4_)) &&
      (local_20._4_4_ == 0)) && (*(int *)(param_1 + 0x224) + -1 == local_20._12_4_)) {
    QOpenGLFunctions::glDisable(this,0xc11);
  }
  else {
    QOpenGLFunctions::glEnable(this,0xc11);
    FUN_003abc90(param_1,local_20);
  }
  return;
}

