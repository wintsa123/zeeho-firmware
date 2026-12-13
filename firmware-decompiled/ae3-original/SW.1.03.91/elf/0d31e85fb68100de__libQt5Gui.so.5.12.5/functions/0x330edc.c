// 功能：QRasterPaintEngine：绘制 TextItem。
// rea decompile_all
// name: QRasterPaintEngine::drawTextItem
// address: 0x330edc
// body: available
// range: 0x330edc-0x3311d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawTextItem(QPointF const&, QTextItem const&) */

void __thiscall
QRasterPaintEngine::drawTextItem(QRasterPaintEngine *this,QPointF *param_1,QTextItem *param_2)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  long *plVar8;
  QFontEngine *pQVar9;
  undefined1 auVar10 [16];
  char local_d49;
  undefined4 local_d38;
  undefined4 uStack_d34;
  undefined4 uStack_d30;
  undefined2 local_d2c;
  undefined2 uStack_d2a;
  QTransform aQStack_d28 [88];
  QRect aQStack_cd0 [88];
  undefined1 *local_c78;
  undefined1 *local_c70;
  int local_c68;
  QFont aQStack_c60 [16];
  undefined4 local_c50;
  undefined8 local_c4c;
  undefined2 local_c44;
  byte local_c40;
  long *local_c38;
  undefined8 uStack_c30;
  undefined8 local_c20;
  undefined1 *local_c18;
  undefined1 auStack_c10 [1024];
  undefined8 local_810;
  undefined1 *local_808;
  undefined1 auStack_800 [2048];
  
  if (*(int *)(param_2 + 0x70) == 0) {
    return;
  }
  FUN_003346f8();
  FUN_00332bd4(this);
  lVar5 = FUN_003289a0(this);
  FUN_00332b08(aQStack_d28,lVar5 + 0xd0);
  cVar3 = (**(code **)(*(long *)this + 0x198))(this,*(undefined8 *)(param_2 + 0x78),aQStack_d28);
  if (cVar3 == '\0') {
    iVar4 = QTransform::type(aQStack_d28);
    if ((0xf < iVar4) ||
       (cVar3 = (**(code **)(**(long **)(param_2 + 0x78) + 0x150))
                          (*(long **)(param_2 + 0x78),aQStack_d28), cVar3 == '\0')) {
      QPaintEngine::drawTextItem((QPaintEngine *)this,param_1,param_2);
      return;
    }
    QTransform::inverted((bool *)aQStack_d28);
    if (local_d49 == '\0') {
      return;
    }
    local_808 = auStack_800;
    local_c18 = auStack_c10;
    pQVar9 = *(QFontEngine **)(param_2 + 0x78);
    local_c20 = 0x100;
    local_810 = 0x100;
    QTransform::fromTranslate((QTransform *)0x100,*(double *)param_1,*(double *)(param_1 + 8));
    QFontEngine::getGlyphPositions
              (pQVar9,param_2 + 0x48,(QStaticTextItem *)&local_c78,*(undefined4 *)(param_2 + 0xc),
               &local_c20,&local_810);
    clipBoundingRect(this);
    auVar10 = QTransform::mapRect(aQStack_cd0);
    local_d38 = auVar10._0_4_;
    uStack_d34 = auVar10._4_4_;
    uStack_d30 = auVar10._8_4_;
    local_d2c = auVar10._12_2_;
    uStack_d2a = auVar10._14_2_;
    FUN_0024c478((QStaticTextItem *)&local_c78,&local_d38);
    uVar6 = FUN_00328e5c((QStaticTextItem *)&local_c78,*(undefined8 *)(param_2 + 0x78),local_c18,
                         local_808,local_c20._4_4_);
    iVar4 = (int)uVar6;
    iVar7 = (int)((ulong)uVar6 >> 0x20);
    if (iVar4 < iVar7) {
      QFont::QFont(aQStack_c60);
      QColor::invalidate((QColor *)&local_c50);
      local_c38 = (long *)0x0;
      uStack_c30 = 0;
      local_c40 = local_c40 & 0xf8;
      QPen::color();
      local_c50 = local_d38;
      local_c4c = CONCAT44(uStack_d30,uStack_d34);
      local_c44 = local_d2c;
      QFont::operator=(aQStack_c60,(QFont *)(lVar5 + 0x20));
      plVar8 = *(long **)(param_2 + 0x78);
      plVar2 = local_c38;
      if (plVar8 != local_c38) {
        if (plVar8 != (long *)0x0) {
          FUN_00205278((long)plVar8 + 0xc);
        }
        plVar1 = local_c38;
        plVar2 = plVar8;
        if ((local_c38 != (long *)0x0) &&
           (lVar5 = (long)local_c38 + 0xc, local_c38 = plVar8, cVar3 = FUN_00205294(lVar5),
           plVar2 = local_c38, cVar3 == '\0')) {
          (**(code **)(*plVar1 + 8))(plVar1);
          plVar2 = local_c38;
        }
      }
      local_c38 = plVar2;
      local_c68 = iVar7 - iVar4;
      local_c70 = local_c18 + (long)iVar4 * 4;
      local_c78 = local_808 + (long)iVar4 * 8;
      QPaintEngineEx::drawStaticTextItem((QPaintEngineEx *)this,(QStaticTextItem *)&local_c78);
      FUN_002cb610((QStaticTextItem *)&local_c78);
    }
  }
  else {
    local_c18 = auStack_c10;
    local_808 = auStack_800;
    local_c20 = 0x100;
    local_810 = 0x100;
    QTransform::translate(aQStack_d28,*(double *)param_1,*(double *)(param_1 + 8));
    QFontEngine::getGlyphPositions
              (*(QFontEngine **)(param_2 + 0x78),param_2 + 0x48,aQStack_d28,
               *(undefined4 *)(param_2 + 0xc),&local_c20,&local_810);
    (**(code **)(*(long *)this + 0x1b0))
              (this,local_c20._4_4_,local_c18,local_808,*(undefined8 *)(param_2 + 0x78));
  }
  FUN_00276b9c(&local_c20);
  FUN_00276b80(&local_810);
  return;
}

