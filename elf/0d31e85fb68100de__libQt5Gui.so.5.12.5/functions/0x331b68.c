// 功能：QRasterPaintEngine：绘制 Rects。
// rea decompile_all
// name: QRasterPaintEngine::drawRects
// address: 0x331b68
// body: available
// range: 0x331b68-0x331e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawRects(QRectF const*, int) */

void QRasterPaintEngine::drawRects(QRectF *param_1,int param_2)

{
  QRectF *pQVar1;
  QRectF *pQVar2;
  char cVar3;
  long lVar4;
  QRectF *pQVar5;
  int in_w2;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  double in_d2;
  double in_d3;
  undefined8 local_988 [2];
  undefined8 local_978 [2];
  undefined8 local_968 [2];
  undefined8 local_958 [2];
  undefined8 local_948 [2];
  double local_938;
  double dStack_930;
  undefined8 local_928;
  double *pdStack_920;
  undefined8 local_918;
  double local_8e8;
  double dStack_8e0;
  double local_8d8;
  double dStack_8d0;
  double local_8c8;
  double dStack_8c0;
  double local_8b8;
  double dStack_8b0;
  undefined8 local_8a8 [14];
  byte local_834;
  
  pQVar5 = (QRectF *)(ulong)(uint)param_2;
  lVar6 = *(long *)(param_1 + 0x18);
  FUN_00332bd4();
  lVar4 = FUN_003289a0(param_1);
  if ((*(byte *)(lVar4 + 0x3fd) & 1) == 0) {
    QPaintEngineEx::drawRects((QPaintEngineEx *)param_1,pQVar5,in_w2);
  }
  else {
    FUN_00334770(param_1);
    if (*(long *)(lVar4 + 0x2e8) != 0) {
      FUN_0032b128(lVar6,lVar4 + 0x2e0);
      for (iVar7 = 0; iVar7 < in_w2; iVar7 = iVar7 + 1) {
        uVar8 = QRectF::normalized();
        local_948[0] = uVar8;
        local_938 = in_d2;
        dStack_930 = in_d3;
        cVar3 = FUN_00332a84(local_948);
        if (cVar3 == '\0') {
          local_968[0] = uVar8;
          local_958[0] = FUN_00332a74(local_948);
          local_928 = FUN_0020da80(local_968,local_958);
          local_8a8[0] = FUN_00332a38(0x3fe0000000000000,&local_928);
          local_988[0] = QTransform::map((QTransform *)(lVar4 + 0xd0),(QPointF *)local_8a8);
          local_968[0] = FUN_00332a60(local_948);
          local_958[0] = FUN_00332a4c(local_948);
          local_928 = FUN_0020da80(local_968,local_958);
          local_8a8[0] = FUN_00332a38(0x3fe0000000000000,&local_928);
          local_978[0] = QTransform::map((QTransform *)(lVar4 + 0xd0),(QPointF *)local_8a8);
          FUN_0035c948(dStack_930 / local_938,*(undefined8 *)(lVar6 + 0x5f8),local_988,local_978,0);
        }
      }
    }
    FUN_003346f8(param_1);
    if (*(long *)(lVar4 + 0x1d8) != 0) {
      pdStack_920 = &local_8e8;
      local_928 = 0;
      local_918 = 0x401100000004;
      if ((*(byte *)(lVar4 + 0x3fc) >> 1 & 1) == 0) {
        for (iVar7 = 0; iVar7 < in_w2; iVar7 = iVar7 + 1) {
          local_8e8 = *(double *)pQVar5;
          dStack_8e0 = *(double *)(pQVar5 + 8);
          pQVar1 = pQVar5 + 0x10;
          pQVar2 = pQVar5 + 0x18;
          pQVar5 = pQVar5 + 0x20;
          local_8d8 = local_8e8 + *(double *)pQVar1;
          dStack_8c0 = dStack_8e0 + *(double *)pQVar2;
          dStack_8d0 = dStack_8e0;
          local_8c8 = local_8d8;
          local_8b8 = local_8e8;
          dStack_8b0 = dStack_8c0;
          QPaintEngineEx::stroke((QVectorPath *)param_1,(QPen *)&local_928);
        }
      }
      else {
        FUN_00332b10(local_8a8,lVar4,lVar6 + 0x218,lVar6 + 0x228);
        local_834 = *(byte *)(lVar4 + 0x3fc) >> 5 & 1;
        for (iVar7 = 0; iVar7 < in_w2; iVar7 = iVar7 + 1) {
          local_8e8 = *(double *)pQVar5;
          dStack_8e0 = *(double *)(pQVar5 + 8);
          pQVar1 = pQVar5 + 0x10;
          pQVar2 = pQVar5 + 0x18;
          pQVar5 = pQVar5 + 0x20;
          local_8d8 = local_8e8 + *(double *)pQVar1;
          dStack_8c0 = dStack_8e0 + *(double *)pQVar2;
          dStack_8d0 = dStack_8e0;
          local_8c8 = local_8d8;
          local_8b8 = local_8e8;
          dStack_8b0 = dStack_8c0;
          FUN_00301da8(local_8a8,(QPen *)&local_928);
        }
        FUN_00332b44(local_8a8);
      }
      QVectorPath::~QVectorPath((QVectorPath *)&local_928);
    }
  }
  return;
}

