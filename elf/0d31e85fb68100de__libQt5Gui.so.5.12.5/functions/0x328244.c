// 功能：QBlitterPaintEngine：绘制 Pixmap。
// rea decompile_all
// name: QBlitterPaintEngine::drawPixmap
// address: 0x328244
// body: available
// range: 0x328244-0x328407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBlitterPaintEngine::drawPixmap(QRectF const&, QPixmap const&, QRectF const&) */

void QBlitterPaintEngine::drawPixmap(QRectF *param_1,QPixmap *param_2,QRectF *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  QRectF *in_x3;
  long lVar6;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  double local_10;
  double local_8;
  
  lVar6 = *(long *)(param_1 + 0x18);
  cVar1 = FUN_00328a28(lVar6 + 0x608,param_3);
  if ((cVar1 == '\0') && (cVar1 = FUN_00328a6c(lVar6 + 0x608,param_2,param_3), cVar1 == '\0')) {
    FUN_00328c1c(lVar6);
    QRasterPaintEngine::drawPixmap
              ((QRasterPaintEngine *)param_1,(QRectF *)param_2,(QPixmap *)param_3,in_x3);
  }
  else {
    FUN_00326eb8(*(undefined8 *)(lVar6 + 0x600));
    local_40 = *(undefined8 *)param_2;
    uStack_38 = *(undefined8 *)(param_2 + 8);
    local_30 = *(undefined8 *)(param_2 + 0x10);
    uStack_28 = *(undefined8 *)(param_2 + 0x18);
    if (*(int *)(lVar6 + 0x624) != 0) {
      lVar4 = FUN_003289a0(param_1);
      local_40 = QTransform::mapRect((QRectF *)(lVar4 + 0xd0));
      uStack_38 = in_d1;
      local_30 = in_d2;
      uStack_28 = in_d3;
    }
    lVar4 = FUN_003289b4(lVar6);
    if (lVar4 == 0) {
      QPaintEngine::paintDevice((QPaintEngine *)param_1);
      iVar2 = FUN_002a89d0();
      QPaintEngine::paintDevice((QPaintEngine *)param_1);
      iVar3 = FUN_002a89e0();
      local_20 = 0;
      uStack_18 = 0;
      local_10 = (double)iVar2;
      local_8 = (double)iVar3;
    }
    else {
      if ((*(byte *)(lVar4 + 0x48) >> 1 & 1) == 0) {
        if ((*(byte *)(lVar4 + 0x48) >> 2 & 1) == 0) {
          return;
        }
        lVar5 = QRegion::begin((QRegion *)(lVar4 + 0x40));
        lVar4 = QRegion::end((QRegion *)(lVar4 + 0x40));
        for (; lVar5 != lVar4; lVar5 = lVar5 + 0x10) {
          FUN_0024c478(&local_20,lVar5);
          FUN_003275f8(lVar6,&local_20,&local_40,param_3);
        }
        return;
      }
      FUN_0024c478(&local_20,lVar4 + 0x30);
    }
    FUN_003275f8(lVar6,&local_20,&local_40,param_3);
  }
  return;
}

