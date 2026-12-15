// 功能：QOpenGL2PaintEngineEx：绘制 TextItem。
// rea decompile_all
// name: QOpenGL2PaintEngineEx::drawTextItem
// address: 0x3afe04
// body: available
// range: 0x3afe04-0x3b0033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGL2PaintEngineEx::drawTextItem(QPointF const&, QTextItem const&) */

void __thiscall
QOpenGL2PaintEngineEx::drawTextItem(QOpenGL2PaintEngineEx *this,QPointF *param_1,QTextItem *param_2)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined1 *local_cc8;
  undefined1 *local_cc0;
  undefined4 local_cb8;
  QFont aQStack_cb0 [16];
  QColor aQStack_ca0 [16];
  byte local_c90;
  long *local_c88;
  undefined8 uStack_c80;
  undefined1 auStack_c78 [88];
  undefined8 local_c20;
  undefined1 *local_c18;
  undefined1 auStack_c10 [1024];
  undefined8 local_810;
  undefined1 *local_808;
  undefined1 auStack_800 [2048];
  
  lVar11 = *(long *)(this + 0x18);
  ensureActive(this);
  lVar8 = FUN_003b0e98(this);
  iVar5 = QTransform::type((QTransform *)(lVar8 + 0xd0));
  iVar7 = *(int *)(*(long *)(param_2 + 0x78) + 0x80);
  if (iVar7 == 0) {
    iVar7 = *(int *)(lVar11 + 0x234);
  }
  if (iVar7 == 3) {
    QOpenGLPaintDevice::context(*(QOpenGLPaintDevice **)(lVar11 + 0x218));
    QOpenGLContext::format();
    iVar6 = QSurfaceFormat::alphaBufferSize((QSurfaceFormat *)&local_810);
    if ((iVar6 < 1) && (iVar5 < 2)) {
      lVar9 = FUN_003b0e98(this);
      if (*(int *)(lVar9 + 0x1bc) == 3) {
        bVar3 = false;
      }
      else {
        bVar3 = *(int *)(lVar9 + 0x1bc) != 0;
      }
    }
    else {
      bVar3 = true;
    }
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_810);
    if (bVar3) {
      iVar7 = 2;
    }
  }
  cVar4 = (**(code **)(*(long *)this + 0x198))
                    (this,*(undefined8 *)(param_2 + 0x78),(QTransform *)(lVar8 + 0xd0));
  if (cVar4 == '\0') {
    QPaintEngine::drawTextItem((QPaintEngine *)this,param_1,param_2);
  }
  else {
    local_808 = auStack_800;
    local_c18 = auStack_c10;
    local_c20 = 0x100;
    local_810 = 0x100;
    QTransform::fromTranslate((QTransform *)0x100,*(double *)param_1,*(double *)(param_1 + 8));
    QFontEngine::getGlyphPositions
              (*(QFontEngine **)(param_2 + 0x78),param_2 + 0x48,auStack_c78,
               *(undefined4 *)(param_2 + 0xc),&local_c20,&local_810);
    QFont::QFont(aQStack_cb0);
    QColor::invalidate(aQStack_ca0);
    plVar10 = *(long **)(param_2 + 0x78);
    local_c90 = local_c90 & 0xf8;
    local_c88 = (long *)0x0;
    uStack_c80 = 0;
    plVar2 = local_c88;
    if (plVar10 != (long *)0x0) {
      FUN_00205278((long)plVar10 + 0xc);
      plVar1 = local_c88;
      plVar2 = plVar10;
      if (local_c88 != (long *)0x0) {
        lVar8 = (long)local_c88 + 0xc;
        local_c88 = plVar10;
        cVar4 = FUN_00205294(lVar8);
        plVar2 = local_c88;
        if (cVar4 == '\0') {
          (**(code **)(*plVar1 + 8))(plVar1);
          plVar2 = local_c88;
        }
      }
    }
    local_c88 = plVar2;
    local_cc0 = local_c18;
    local_cb8 = local_c20._4_4_;
    local_cc8 = local_808;
    FUN_003af1b0(lVar11,iVar7,&local_cc8);
    FUN_002cb568(&uStack_c80);
    FUN_002cb5bc(&local_c88);
    QFont::~QFont(aQStack_cb0);
    if (local_c18 != auStack_c10) {
      free(local_c18);
    }
    if (local_808 != auStack_800) {
      free(local_808);
    }
  }
  return;
}

