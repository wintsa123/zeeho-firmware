// 功能：QPdfEngine：更新 状态。
// rea decompile_all
// name: QPdfEngine::updateState
// address: 0x35602c
// body: available
// range: 0x35602c-0x356417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::updateState(QPaintEngineState const&) */

void QPdfEngine::updateState(QPaintEngineState *param_1)

{
  QPen *this;
  char cVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  QPen *this_00;
  QPainterPath *this_01;
  long lVar7;
  long lVar8;
  QPaintEngineState *in_x1;
  long lVar9;
  uint uVar10;
  undefined8 uVar11;
  double dVar12;
  double in_d1;
  QPen aQStack_68 [8];
  QBrush aQStack_60 [8];
  long local_58 [11];
  
  uVar10 = *(uint *)in_x1;
  lVar9 = *(long *)(param_1 + 0x18);
  if ((uVar10 >> 6 & 1) != 0) {
    QPaintEngineState::transform();
    memcpy((void *)(lVar9 + 0xc0),local_58,0x58);
  }
  if ((uVar10 & 1) == 0) {
    if ((uVar10 >> 9 & 1) != 0) {
      uVar6 = QPaintEngineState::renderHints(in_x1);
      FUN_00350490(lVar9 + 0xb0,lVar9 + 0x270,uVar6);
    }
  }
  else {
    this = (QPen *)(lVar9 + 0x270);
    if (*(int *)(lVar9 + 0x290) == 1) {
      QPaintEngineState::pen();
      QPen::color();
      iVar5 = QColor::alpha((QColor *)local_58);
      if (iVar5 != 0xff) {
        QColor::setAlpha((QColor *)local_58,0xff);
      }
      QPen::setColor(aQStack_68,(QColor *)local_58);
      QPen::brush();
      FUN_00350258(aQStack_60);
      QPen::setBrush(aQStack_68,aQStack_60);
      QPen::operator=(this,aQStack_68);
      QBrush::~QBrush(aQStack_60);
      this_00 = aQStack_68;
    }
    else {
      QPaintEngineState::pen();
      lVar7 = *(long *)(lVar9 + 0x270);
      *(long *)(lVar9 + 0x270) = local_58[0];
      this_00 = (QPen *)local_58;
      local_58[0] = lVar7;
    }
    QPen::~QPen(this_00);
    iVar5 = QPen::style(this);
    *(bool *)(lVar9 + 0x282) = iVar5 != 0;
    uVar6 = QPaintEngineState::renderHints(in_x1);
    FUN_00350490(lVar9 + 0xb0,this,uVar6);
    QPen::brush();
    uVar6 = QPaintEngineState::renderHints(in_x1);
    cVar3 = FUN_00326a7c(this,uVar6);
    cVar1 = *(char *)(lVar9 + 0x284);
    if ((((*(char *)(lVar9 + 0x282) == '\0') || (cVar3 != '\0')) || (*(int *)(local_58[0] + 4) != 1)
        ) || (cVar3 = QBrush::isOpaque((QBrush *)local_58), cVar3 == '\0')) {
      bVar2 = false;
    }
    else {
      in_d1 = *(double *)(lVar9 + 0x288);
      bVar2 = in_d1 == 1.0;
    }
    *(bool *)(lVar9 + 0x284) = bVar2;
    if (bVar2 != (bool)cVar1) {
      uVar10 = uVar10 | 0x40;
    }
    QBrush::~QBrush((QBrush *)local_58);
  }
  if ((uVar10 >> 1 & 1) != 0) {
    if (*(int *)(lVar9 + 0x290) == 1) {
      QPaintEngineState::brush();
      FUN_00350258((QBrush *)local_58);
      QBrush::operator=((QBrush *)(lVar9 + 0x268),(QBrush *)local_58);
    }
    else {
      QPaintEngineState::brush();
      lVar7 = *(long *)(lVar9 + 0x268);
      *(long *)(lVar9 + 0x268) = local_58[0];
      local_58[0] = lVar7;
    }
    QBrush::~QBrush((QBrush *)local_58);
    iVar5 = QColor::alpha((QColor *)(*(long *)(lVar9 + 0x268) + 8));
    if ((iVar5 == 0) && (*(int *)(*(long *)(lVar9 + 0x268) + 4) == 1)) {
      QBrush::setStyle((QBrush *)(lVar9 + 0x268),0);
    }
    *(bool *)(lVar9 + 0x283) = *(int *)(*(long *)(lVar9 + 0x268) + 4) != 0;
  }
  if ((uVar10 >> 2 & 1) != 0) {
    uVar10 = uVar10 | 2;
    uVar11 = QPaintEngineState::brushOrigin(in_x1);
    *(undefined8 *)(lVar9 + 600) = uVar11;
    *(double *)(lVar9 + 0x260) = in_d1;
  }
  if ((uVar10 >> 0xc & 1) != 0) {
    dVar12 = (double)QPaintEngineState::opacity(in_x1);
    *(double *)(lVar9 + 0x288) = dVar12;
    if ((*(char *)(lVar9 + 0x284) != '\0') && (dVar12 != 1.0)) {
      uVar10 = uVar10 | 0x40;
      *(undefined1 *)(lVar9 + 0x284) = 0;
    }
  }
  cVar1 = *(char *)(lVar9 + 0x280);
  if ((uVar10 >> 8 & 1) == 0) {
    if ((uVar10 >> 7 & 1) == 0) {
      if ((uVar10 >> 0xb & 1) != 0) {
        uVar4 = QPaintEngineState::isClipEnabled(in_x1);
        *(undefined1 *)(lVar9 + 0x280) = uVar4;
      }
      goto LAB_00356294;
    }
    *(undefined1 *)(lVar9 + 0x280) = 1;
    this_01 = (QPainterPath *)aQStack_68;
    QPainterPath::QPainterPath(this_01);
    QPaintEngineState::clipRegion();
    lVar7 = QRegion::begin((QRegion *)aQStack_60);
    lVar8 = QRegion::end((QRegion *)aQStack_60);
    for (; lVar7 != lVar8; lVar7 = lVar7 + 0x10) {
      FUN_0024c478((QRectF *)local_58,lVar7);
      QPainterPath::addRect(this_01,(QRectF *)local_58);
    }
    QRegion::~QRegion((QRegion *)aQStack_60);
    uVar6 = QPaintEngineState::clipOperation(in_x1);
    updateClipPath((QPdfEngine *)param_1,this_01,uVar6);
    uVar10 = uVar10 | 0x100;
  }
  else {
    this_01 = (QPainterPath *)local_58;
    *(undefined1 *)(lVar9 + 0x280) = 1;
    QPaintEngineState::clipPath();
    uVar6 = QPaintEngineState::clipOperation(in_x1);
    updateClipPath((QPdfEngine *)param_1,this_01,uVar6);
  }
  QPainterPath::~QPainterPath(this_01);
LAB_00356294:
  if (*(char *)(lVar9 + 0x280) == cVar1) {
    if (cVar1 == '\0') {
      uVar10 = uVar10 & 0xfffffeff;
    }
  }
  else {
    uVar10 = uVar10 | 0x100;
  }
  setupGraphicsState((QPdfEngine *)param_1,uVar10);
  return;
}

