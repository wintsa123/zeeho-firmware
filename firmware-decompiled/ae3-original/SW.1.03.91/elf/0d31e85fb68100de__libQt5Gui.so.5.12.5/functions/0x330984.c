// 功能：QRasterPaintEngine：绘制 Pixmap。
// rea decompile_all
// name: QRasterPaintEngine::drawPixmap
// address: 0x330984
// body: available
// range: 0x330984-0x330cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawPixmap(QRectF const&, QPixmap const&, QRectF const&) */

void __thiscall
QRasterPaintEngine::drawPixmap
          (QRasterPaintEngine *this,QRectF *param_1,QPixmap *param_2,QRectF *param_3)

{
  QImage *this_00;
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  QImage *this_01;
  code *pcVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  double local_90;
  double dStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  double local_70;
  double dStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_40 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [32];
  
  plVar3 = (long *)QPixmap::handle(param_2);
  if (*(int *)((long)plVar3 + 0x24) == 0) {
    this_00 = (QImage *)(plVar3 + 6);
    iVar2 = QImage::depth(this_00);
    if (iVar2 != 1) {
      (**(code **)(*(long *)this + 0x98))(this,param_1,this_00,param_3,0);
      return;
    }
    lVar4 = FUN_003289a0(this);
    this_01 = (QImage *)local_20;
    lVar7 = *(long *)(this + 0x18);
    iVar2 = QTransform::type((QTransform *)(lVar4 + 0xd0));
    if (iVar2 < 2) {
      dVar9 = *(double *)(param_1 + 0x10);
      dVar8 = *(double *)(param_1 + 0x18);
      local_60 = *(undefined8 *)(param_3 + 0x10);
      uStack_58 = *(undefined8 *)(param_3 + 0x18);
      local_70 = dVar9;
      dStack_68 = dVar8;
      cVar1 = FUN_003288a0(&local_70,&local_60);
      if (cVar1 != '\0') {
        local_40._0_8_ = dVar9;
        local_40._8_8_ = dVar8;
        uVar5 = QPixmap::size(param_2);
        local_20._0_8_ = (BADTYPE)(int)uVar5;
        local_20._8_8_ = (BADTYPE)(int)((ulong)uVar5 >> 0x20);
        cVar1 = FUN_003288a0(local_40,this_01);
        if (cVar1 != '\0') {
          FUN_003346f8(this);
          local_60 = *(undefined8 *)param_1;
          uStack_58 = *(undefined8 *)(param_1 + 8);
          uVar5 = *(undefined8 *)(lVar4 + 0xf0);
          local_40._8_8_ = *(undefined8 *)(lVar4 + 0xf8);
          local_40._0_8_ = uVar5;
          local_20._0_8_ = FUN_0020da80(&local_60,local_40);
          local_20._8_8_ = uVar5;
          drawBitmap((QPointF *)this,this_01,(QSpanData *)this_00);
          return;
        }
      }
    }
    uVar5 = *(undefined8 *)(lVar7 + 0x210);
    pcVar6 = *(code **)(*(long *)this + 0x98);
    QPen::color();
    FUN_0032f8b4(this_01,uVar5,this_00,local_40);
    (*pcVar6)(this,param_1,this_01,param_3,0);
  }
  else {
    local_40 = QRectF::toAlignedRect();
    local_20._0_16_ = QPixmap::rect(param_2);
    this_01 = (QImage *)&local_60;
    auVar10 = QRect::operator&((QRect *)local_40,(QRect *)local_20);
    local_a0 = auVar10._0_4_;
    local_9c = auVar10._4_4_;
    local_98 = auVar10._8_4_;
    uStack_94 = auVar10._12_4_;
    (**(code **)(*plVar3 + 0x90))(this_01,plVar3,&local_a0);
    local_30 = *(undefined8 *)(param_3 + 0x10);
    uStack_28 = *(undefined8 *)(param_3 + 0x18);
    local_40._8_8_ = (double)-local_9c + *(double *)(param_3 + 8);
    local_40._0_8_ = (double)-local_a0 + *(double *)param_3;
    iVar2 = QImage::depth(this_01);
    if (iVar2 == 1) {
      lVar4 = FUN_003289a0(this);
      lVar7 = *(long *)(this + 0x18);
      iVar2 = QTransform::type((QTransform *)(lVar4 + 0xd0));
      if (iVar2 < 2) {
        local_80 = *(undefined8 *)(param_3 + 0x10);
        uStack_78 = *(undefined8 *)(param_3 + 0x18);
        dVar9 = *(double *)(param_1 + 0x10);
        dVar8 = *(double *)(param_1 + 0x18);
        local_90 = dVar9;
        dStack_88 = dVar8;
        cVar1 = FUN_003288a0(&local_90,&local_80);
        if (cVar1 != '\0') {
          local_70 = dVar9;
          dStack_68 = dVar8;
          uVar5 = QPixmap::size(param_2);
          local_20._0_8_ = (BADTYPE)(int)uVar5;
          local_20._8_8_ = (BADTYPE)(int)((ulong)uVar5 >> 0x20);
          cVar1 = FUN_003288a0(&local_70,(QRect *)local_20);
          if (cVar1 != '\0') {
            FUN_003346f8(this);
            local_80 = *(undefined8 *)param_1;
            uStack_78 = *(undefined8 *)(param_1 + 8);
            dVar8 = *(double *)(lVar4 + 0xf0);
            dStack_68 = *(double *)(lVar4 + 0xf8);
            local_70 = dVar8;
            local_20._0_8_ = FUN_0020da80(&local_80,&local_70);
            local_20._8_8_ = dVar8;
            drawBitmap((QPointF *)this,(QImage *)local_20,(QSpanData *)this_01);
            goto LAB_00330b04;
          }
        }
      }
      uVar5 = *(undefined8 *)(lVar7 + 0x210);
      pcVar6 = *(code **)(*(long *)this + 0x98);
      QPen::color();
      FUN_0032f8b4((QRect *)local_20,uVar5,this_01,&local_70);
      (*pcVar6)(this,param_1,(QRect *)local_20,(QRect *)local_40,0);
      QImage::~QImage((QImage *)local_20);
    }
    else {
      (**(code **)(*(long *)this + 0x98))(this,param_1,this_01,(QRect *)local_40,0);
    }
  }
LAB_00330b04:
  QImage::~QImage(this_01);
  return;
}

