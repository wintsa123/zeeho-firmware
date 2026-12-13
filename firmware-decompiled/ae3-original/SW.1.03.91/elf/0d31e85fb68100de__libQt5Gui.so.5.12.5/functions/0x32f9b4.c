// 功能：QRasterPaintEngine：绘制 TiledPixmap。
// rea decompile_all
// name: QRasterPaintEngine::drawTiledPixmap
// address: 0x32f9b4
// body: available
// range: 0x32f9b4-0x32fdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawTiledPixmap(QRectF const&, QPixmap const&, QPointF const&) */

void QRasterPaintEngine::drawTiledPixmap(QRectF *param_1,QPixmap *param_2,QPointF *param_3)

{
  QTransform *this;
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  double *in_x3;
  long lVar5;
  undefined8 uVar6;
  double dVar7;
  double in_d2;
  double dVar8;
  double in_d3;
  undefined8 local_f8;
  double dStack_f0;
  undefined8 local_e8;
  double dStack_e0;
  double local_d8;
  double dStack_d0;
  undefined8 local_c8;
  double dStack_c0;
  undefined8 local_b8;
  double dStack_b0;
  undefined1 local_a8 [16];
  QImage aQStack_98 [24];
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double dStack_60;
  undefined8 local_58;
  double dStack_50;
  double local_48;
  double local_40;
  
  lVar5 = *(long *)(param_1 + 0x18);
  lVar3 = FUN_003289a0();
  QImage::QImage(aQStack_98);
  lVar4 = QPixmap::handle((QPixmap *)param_3);
  if (*(int *)(lVar4 + 0x24) == 0) {
    QImage::operator=(aQStack_98,(QImage *)(lVar4 + 0x30));
  }
  else {
    QPixmap::toImage();
    dVar7 = local_80;
    local_80 = local_40;
    local_40 = dVar7;
    QImage::~QImage((QImage *)&local_58);
  }
  iVar2 = QImage::depth(aQStack_98);
  if (iVar2 == 1) {
    uVar6 = *(undefined8 *)(lVar5 + 0x210);
    QPen::color();
    FUN_0032f8b4((QImage *)&local_58,uVar6,aQStack_98,&local_78);
    dVar7 = local_80;
    local_80 = local_40;
    local_40 = dVar7;
    QImage::~QImage((QImage *)&local_58);
  }
  dVar7 = (double)QPixmap::devicePixelRatio((QPixmap *)param_3);
  this = (QTransform *)(lVar3 + 0xd0);
  iVar2 = QTransform::type(this);
  if ((1 < iVar2) || (1.0 < dVar7)) {
    FUN_00332b08((QImage *)&local_58,this);
    lVar4 = lVar5 + 0x3f0;
    QTransform::translate((QTransform *)&local_58,*(double *)param_2,*(double *)(param_2 + 8));
    QTransform::translate((QTransform *)&local_58,-*in_x3,-in_x3[1]);
    dVar7 = 1.0 / dVar7;
    QTransform::scale((QTransform *)&local_58,dVar7,dVar7);
    uVar6 = FUN_003289b4(lVar5);
    uVar1 = *(undefined4 *)(lVar3 + 0x3e0);
    *(undefined8 *)(lVar5 + 0x470) = uVar6;
    local_78 = 0.0;
    local_70 = -NAN;
    FUN_0032d0a8(lVar4,aQStack_98,uVar1,1,(QPainterPath *)&local_78);
    if (*(long *)(lVar5 + 0x3f8) != 0) {
      FUN_0032cdb0(lVar4,(QImage *)&local_58,*(byte *)(lVar3 + 0x3fc) >> 4 & 1);
      FUN_00332bd4(param_1);
      if (((*(byte *)(lVar3 + 0x3fd) & 1) == 0) && (iVar2 = QTransform::type(this), iVar2 != 2)) {
        QPainterPath::QPainterPath((QPainterPath *)&local_78);
        QPainterPath::addRect((QPainterPath *)&local_78,(QRectF *)param_2);
        (**(code **)(*(long *)param_1 + 0x1a0))(param_1,(QPainterPath *)&local_78,lVar4);
        QPainterPath::~QPainterPath((QPainterPath *)&local_78);
      }
      else {
        FUN_0032b128(lVar5,lVar4);
        FUN_0035c598(*(undefined8 *)(lVar5 + 0x5f8),*(byte *)(lVar3 + 0x3fc) >> 3 & 1);
        FUN_0035c5c0(*(undefined8 *)(lVar5 + 0x5f8),*(byte *)(lVar3 + 0x3fc) >> 5 & 1);
        local_d8 = (double)QRectF::normalized();
        dStack_d0 = dVar7;
        local_78 = local_d8;
        local_70 = dVar7;
        local_68 = in_d2;
        dStack_60 = in_d3;
        local_c8 = FUN_00332a74((QPainterPath *)&local_78);
        dStack_c0 = dVar7;
        local_b8 = FUN_0020da80(&local_d8,&local_c8);
        dStack_b0 = dVar7;
        local_a8._0_8_ = FUN_00332a38(0x3fe0000000000000,&local_b8);
        local_a8._8_8_ = dVar7;
        local_f8 = QTransform::map(this,(QPointF *)local_a8);
        dStack_f0 = dVar7;
        local_d8 = (double)FUN_00332a60((QPainterPath *)&local_78);
        dStack_d0 = dVar7;
        local_c8 = FUN_00332a4c((QPainterPath *)&local_78);
        dStack_c0 = dVar7;
        local_b8 = FUN_0020da80(&local_d8,&local_c8);
        dStack_b0 = dVar7;
        local_a8._0_8_ = FUN_00332a38(0x3fe0000000000000,&local_b8);
        local_a8._8_8_ = dVar7;
        local_e8 = QTransform::map(this,(QPointF *)local_a8);
        if ((*(byte *)(lVar3 + 0x3fd) & 1) == 0) {
          uVar6 = *(undefined8 *)(lVar5 + 0x5f8);
          dVar8 = (dStack_60 * *(double *)(lVar3 + 0xe8)) / (local_68 * *(double *)(lVar3 + 0xd0));
          if (dVar8 < 0.0) {
            dVar8 = -dVar8;
          }
        }
        else {
          dVar8 = dStack_60 / local_68;
          uVar6 = *(undefined8 *)(lVar5 + 0x5f8);
        }
        dStack_e0 = dVar7;
        FUN_0035c948(dVar8,uVar6,&local_f8,&local_e8,0);
      }
    }
  }
  else {
    uVar6 = FUN_003289b4(lVar5);
    uVar1 = *(undefined4 *)(lVar3 + 0x3e0);
    *(undefined8 *)(lVar5 + 0x378) = uVar6;
    local_58 = 0;
    dStack_50 = -NAN;
    FUN_0032d0a8(lVar5 + 0x2f8,aQStack_98,uVar1,1,(QImage *)&local_58);
    if (*(long *)(lVar5 + 0x300) != 0) {
      dVar7 = *(double *)param_2;
      local_70 = *(double *)(param_2 + 8);
      *(double *)(lVar5 + 0x368) = *in_x3 - (*(double *)param_2 + *(double *)(lVar3 + 0xf0));
      *(double *)(lVar5 + 0x370) = in_x3[1] - (*(double *)(param_2 + 8) + *(double *)(lVar3 + 0xf8))
      ;
      local_68 = *(double *)(param_2 + 0x10);
      dStack_60 = *(double *)(param_2 + 0x18);
      dVar8 = *(double *)(lVar3 + 0xf8);
      dVar7 = dVar7 + *(double *)(lVar3 + 0xf0);
      local_70 = local_70 + dVar8;
      local_78 = dVar7;
      local_58 = QRectF::normalized();
      dStack_50 = dVar7;
      local_48 = dVar8;
      local_40 = in_d3;
      local_a8 = FUN_00250a34((QImage *)&local_58);
      FUN_0032a610(local_a8,lVar5 + 0x2f8,lVar5);
    }
  }
  QImage::~QImage(aQStack_98);
  return;
}

