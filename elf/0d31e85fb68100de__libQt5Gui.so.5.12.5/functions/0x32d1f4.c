// 功能：QRasterPaintEngine：绘制 Image。
// rea decompile_all
// name: QRasterPaintEngine::drawImage
// address: 0x32d1f4
// body: available
// range: 0x32d1f4-0x32d4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawImage(QPointF const&, QImage const&) */

void __thiscall
QRasterPaintEngine::drawImage(QRasterPaintEngine *this,QPointF *param_1,QImage *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double local_40;
  double local_38;
  double local_30;
  double dStack_28;
  undefined1 local_20 [16];
  double local_10;
  double local_8;
  
  lVar7 = *(long *)(this + 0x18);
  lVar5 = FUN_003289a0();
  dVar9 = (double)QImage::devicePixelRatio(param_2);
  if ((1.0 < dVar9) || (iVar3 = QTransform::type((QTransform *)(lVar5 + 0xd0)), 1 < iVar3)) {
    dVar11 = *(double *)param_1;
    uVar10 = *(undefined8 *)(param_1 + 8);
    pcVar8 = *(code **)(*(long *)this + 0x98);
    iVar3 = QImage::width(param_2);
    iVar4 = QImage::height(param_2);
    dStack_28 = (double)iVar4 / dVar9;
    local_40 = dVar11;
    local_38 = (double)uVar10;
    local_30 = (double)iVar3 / dVar9;
    iVar3 = QImage::width(param_2);
    iVar4 = QImage::height(param_2);
    local_10 = (double)iVar3;
    local_20._0_8_ = 0;
    local_20._8_8_ = 0;
    local_8 = (double)iVar4;
    (*pcVar8)(this,&local_40,param_2,local_20,0);
    return;
  }
  lVar6 = FUN_003289b4(lVar7);
  local_40 = *(double *)param_1 + *(double *)(lVar5 + 0xf0);
  local_38 = *(double *)(param_1 + 8) + *(double *)(lVar5 + 0xf8);
  cVar2 = FUN_0032ba30(lVar7,*(undefined4 *)(*(long *)(lVar7 + 0x210) + 0xc),param_2);
  if (cVar2 != '\0') {
    if (lVar6 == 0) {
      lVar6 = lVar7 + 0x218;
    }
    else {
      if ((*(byte *)(lVar6 + 0x48) >> 1 & 1) == 0) goto LAB_0032d3fc;
      lVar6 = lVar6 + 0x30;
    }
    local_20._8_8_ = 0xffffffffffffffff;
    local_20._0_8_ = 0;
    FUN_0032a184(lVar7,&local_40,param_2,lVar6,local_20);
    return;
  }
  cVar2 = FUN_0032b9d8(lVar7,*(undefined4 *)(*(long *)(lVar7 + 0x210) + 0xc),param_2);
  if (cVar2 != '\0') {
    iVar3 = *(int *)(*(long *)(lVar7 + 0x210) + 0x10);
    iVar4 = QImage::format(param_2);
    if (*(long *)(&DAT_0049fba8 + ((long)iVar3 * 0x1c + (long)iVar4) * 8) != 0) {
      if (lVar6 == 0) {
        lVar6 = lVar7 + 0x218;
      }
      else {
        if ((*(byte *)(lVar6 + 0x48) >> 1 & 1) == 0) goto LAB_0032d3fc;
        lVar6 = lVar6 + 0x30;
      }
      local_20._8_8_ = 0xffffffffffffffff;
      local_20._0_8_ = 0;
      FUN_00329f34(lVar7,&local_40,param_2,
                   *(long *)(&DAT_0049fba8 + ((long)iVar3 * 0x1c + (long)iVar4) * 8),lVar6,
                   *(undefined4 *)(lVar5 + 0x3e0),local_20);
      return;
    }
  }
LAB_0032d3fc:
  *(long *)(lVar7 + 0x378) = lVar6;
  uVar1 = *(undefined4 *)(lVar5 + 0x3e0);
  local_20 = QImage::rect(param_2);
  FUN_0032d0a8(lVar7 + 0x2f8,param_2,uVar1,0,local_20);
  if (*(long *)(lVar7 + 0x300) != 0) {
    *(double *)(lVar7 + 0x368) = -local_40;
    *(double *)(lVar7 + 0x370) = -local_38;
    auVar12 = QImage::rect(param_2);
    iVar3 = FUN_001fa1e0(local_40);
    iVar4 = FUN_001fa1e0(local_38);
    local_20._4_4_ = iVar4 + auVar12._4_4_;
    local_20._0_4_ = iVar3 + auVar12._0_4_;
    local_20._12_4_ = iVar4 + auVar12._12_4_;
    local_20._8_4_ = iVar3 + auVar12._8_4_;
    FUN_0032a610(local_20,lVar7 + 0x2f8,lVar7);
  }
  return;
}

