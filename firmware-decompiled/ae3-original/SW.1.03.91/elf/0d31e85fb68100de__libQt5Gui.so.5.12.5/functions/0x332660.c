// 功能：功能未能确认；可见对 QTransform::type、QTransform::map 的调用。
// rea decompile_all
// name: QRasterPaintEngine::fill
// address: 0x332660
// body: available
// range: 0x332660-0x33291f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::fill(QVectorPath const&, QBrush const&) */

void QRasterPaintEngine::fill(QVectorPath *param_1,QBrush *param_2)

{
  QTransform *this;
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  double *pdVar6;
  double dVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 local_90;
  double dStack_88;
  undefined8 local_80;
  double dStack_78;
  undefined8 local_70;
  double dStack_68;
  undefined8 local_60;
  double dStack_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  if (*(long *)(param_2 + 8) == 0) {
    return;
  }
  lVar5 = *(long *)(param_1 + 0x18);
  lVar3 = FUN_003289a0();
  FUN_00334720(param_1);
  if (*(long *)(lVar3 + 0x2e8) != 0) {
    if ((*(uint *)(param_2 + 0x14) & 0x1f) == 0x11) {
      if ((*(byte *)(lVar3 + 0x3fc) >> 3 & 1) == 0) {
        this = (QTransform *)(lVar3 + 0xd0);
        iVar2 = QTransform::type(this);
        if (iVar2 < 3) {
          pdVar6 = *(double **)(param_2 + 8);
          dVar9 = *pdVar6;
          dStack_18 = pdVar6[1];
          local_20 = dVar9;
          dVar7 = (double)QTransform::map(this,(QPointF *)&local_20);
          dVar10 = pdVar6[4];
          dStack_18 = pdVar6[5];
          local_20 = dVar10;
          local_10 = (double)QTransform::map(this,(QPointF *)&local_20);
          local_10 = local_10 - dVar7;
          dStack_8 = dVar10 - dVar9;
          local_20 = dVar7;
          dStack_18 = dVar9;
          local_40 = toNormalizedFillRect((QRasterPaintEngine *)param_1,(QRectF *)&local_20);
          FUN_0032a610(local_40,lVar3 + 0x2e0,lVar5);
          return;
        }
      }
      FUN_00332bd4(param_1);
      if ((*(byte *)(lVar3 + 0x3fd) & 1) != 0) {
        FUN_0032b128(lVar5,lVar3 + 0x2e0);
        pdVar6 = *(double **)(param_2 + 8);
        dVar11 = *pdVar6;
        dVar10 = pdVar6[1];
        dVar9 = pdVar6[2] - dVar11;
        dStack_8 = pdVar6[7] - dVar10;
        local_20 = dVar11;
        dStack_18 = dVar10;
        local_10 = dVar9;
        uVar8 = QRectF::normalized();
        dVar7 = dVar9;
        local_40._0_8_ = uVar8;
        local_40._8_8_ = dVar9;
        local_30 = dVar10;
        dStack_28 = dVar11;
        cVar1 = FUN_00332a84(local_40);
        if (cVar1 == '\0') {
          local_70 = uVar8;
          dStack_68 = dVar9;
          local_60 = FUN_00332a74(local_40);
          dStack_58 = dVar7;
          local_50._0_8_ = FUN_0020da80(&local_70,&local_60);
          local_50._8_8_ = dVar7;
          local_20 = (double)FUN_00332a38(0x3fe0000000000000,local_50);
          dStack_18 = dVar7;
          local_90 = QTransform::map((QTransform *)(lVar3 + 0xd0),(QPointF *)&local_20);
          dStack_88 = dVar7;
          local_70 = FUN_00332a60(local_40);
          dStack_68 = dVar7;
          local_60 = FUN_00332a4c(local_40);
          dStack_58 = dVar7;
          local_50._0_8_ = FUN_0020da80(&local_70,&local_60);
          local_50._8_8_ = dVar7;
          local_20 = (double)FUN_00332a38(0x3fe0000000000000,local_50);
          dStack_18 = dVar7;
          local_80 = QTransform::map((QTransform *)(lVar3 + 0xd0),(QPointF *)&local_20);
          dStack_78 = dVar7;
          FUN_0035c948(dStack_28 / local_30,*(undefined8 *)(lVar5 + 0x5f8),&local_90,&local_80,0);
          return;
        }
        return;
      }
    }
    local_40._0_8_ = QVectorPath::controlPointRect((QVectorPath *)param_2);
    local_20 = (double)QTransform::mapRect((QRectF *)(lVar3 + 0xd0));
    local_50 = FUN_00250a34((QPointF *)&local_20);
    cVar1 = QRect::intersects((QRect *)local_50);
    if (cVar1 != '\0') {
      cVar1 = FUN_0032af0c(lVar5,(QRect *)local_50,0);
      uVar8 = *(undefined8 *)(lVar3 + 0x2f0);
      if (cVar1 == '\0') {
        uVar8 = *(undefined8 *)(lVar3 + 0x2e8);
      }
      FUN_00332bc0(param_1);
      uVar4 = FUN_0031d1a8(*(undefined8 *)(lVar5 + 0x208),param_2);
      FUN_0032b648(lVar5,uVar4,uVar8,lVar3 + 0x2e0,*(undefined8 *)(lVar5 + 0x210));
    }
  }
  return;
}

