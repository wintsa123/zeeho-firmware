// 功能：功能未能确认；可见对 QTextLine::ascent、QTextLine::rect 的调用。
// rea decompile_all
// name: FUN_002fe1a0
// address: 0x2fe1a0
// body: available
// range: 0x2fe1a0-0x2fe39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe1a0(double param_1,double param_2,double param_3,undefined8 param_4,long param_5,
                 double *param_6,QImage *param_7,undefined4 param_8,int param_9)

{
  long lVar1;
  char cVar2;
  double dVar3;
  double dVar4;
  double local_f8;
  double local_f0;
  undefined8 local_e8;
  double dStack_e0;
  undefined8 local_d8;
  double local_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double dStack_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double dStack_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_48;
  undefined8 uStack_40;
  QImage aQStack_38 [32];
  double local_18;
  undefined8 local_10;
  undefined8 *local_8;
  
  local_c8 = *param_6;
  dStack_c0 = param_6[1];
  local_b8 = param_6[2];
  dStack_b0 = param_6[3];
  if (param_9 == 0) {
    dVar4 = param_6[2];
    if (*(int *)(param_5 + 0x8c) == 0) {
      dVar3 = (double)QTextLine::ascent();
      if (*(int *)(param_5 + 0x70) == 1) {
        local_a8 = (double)QTextLine::rect();
        local_f8 = local_a8 + param_3;
        local_f0 = param_2;
        local_a0 = param_2;
        local_98 = param_3;
        local_90 = (double)param_4;
        local_e8 = FUN_00297540(param_5 + 0x50,&local_f8);
        local_d8 = 0;
        dStack_e0 = param_2;
        local_d0 = dVar3 - param_1;
        dVar3 = (double)FUN_00297540(&local_e8,&local_d8);
        dVar3 = dVar3 - dVar4;
      }
      else {
        local_e8 = QTextLine::position();
        dStack_e0 = param_2;
        local_d8 = FUN_00297540(param_5 + 0x50,&local_e8);
        local_a8 = 0.0;
        local_d0 = param_2;
        local_a0 = dVar3 - param_1;
        dVar3 = (double)FUN_00297540(&local_d8,(QGlyphRun *)&local_a8);
      }
    }
    else {
      lVar1 = *(long *)(param_5 + 0x90) + (long)*(int *)(param_5 + 0x8c) * 0xa8 + -0xa8;
      cVar2 = QGlyphRun::isRightToLeft();
      if (cVar2 == '\0') {
        dVar3 = *(double *)(lVar1 + 8) + *(double *)(lVar1 + 0x18);
        param_2 = *(double *)(lVar1 + 0x10) - (param_1 - *(double *)(lVar1 + 0x90));
      }
      else {
        dVar3 = *(double *)(lVar1 + 8) - dVar4;
        param_2 = *(double *)(lVar1 + 0x10) - (param_1 - *(double *)(lVar1 + 0x90));
      }
    }
  }
  else {
    dVar3 = *param_6;
    param_2 = param_6[1];
  }
  QGlyphRun::QGlyphRun((QGlyphRun *)&local_a8);
  local_78 = 0;
  local_90 = local_b8;
  dStack_88 = dStack_b0;
  local_70 = 0;
  local_c8 = dVar3;
  dStack_c0 = param_2;
  local_a0 = dVar3;
  local_98 = param_2;
  local_80 = param_8;
  QColor::invalidate();
  QColor::invalidate();
  local_48 = 0;
  uStack_40 = 0;
  QImage::QImage(aQStack_38,param_7);
  local_10 = 0xffffffffffffffff;
  local_8 = &QListData::shared_null;
  local_18 = param_1;
  FUN_002fd9c8(param_5 + 0x88,(QGlyphRun *)&local_a8);
  FUN_002fd4f0((QGlyphRun *)&local_a8);
  *(byte *)(param_5 + 0xb28) = *(byte *)(param_5 + 0xb28) | 2;
  return;
}

