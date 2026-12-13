// 功能：QPdfEngine：绘制 Pixmap。
// rea decompile_all
// name: QPdfEngine::drawPixmap
// address: 0x356418
// body: available
// range: 0x356418-0x3566ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::drawPixmap(QRectF const&, QPixmap const&, QRectF const&) */

void __thiscall
QPdfEngine::drawPixmap(QPdfEngine *this,QRectF *param_1,QPixmap *param_2,QRectF *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined *puVar8;
  QPdfEnginePrivate *this_00;
  bool local_169;
  QBrush aQStack_168 [8];
  undefined1 auStack_160 [8];
  undefined1 local_158 [16];
  QPixmap aQStack_148 [32];
  QImage aQStack_128 [32];
  QTransform aQStack_108 [88];
  QTransform aQStack_b0 [88];
  undefined1 local_58 [5] [16];
  
  cVar1 = FUN_00332a84(param_3);
  if (cVar1 != '\0') {
    return;
  }
  cVar1 = FUN_00332a84(param_1);
  if (cVar1 != '\0') {
    return;
  }
  cVar1 = QPixmap::isNull(param_2);
  if (cVar1 != '\0') {
    return;
  }
  this_00 = *(QPdfEnginePrivate **)(this + 0x18);
  QBrush::QBrush(aQStack_168,(QBrush *)(this_00 + 0x268));
  local_158 = FUN_00250a34(param_3);
  local_58[0] = QPixmap::rect(param_2);
  cVar1 = FUN_0020daa8(local_158,(QBrush *)local_58);
  if (cVar1 == '\0') {
    QPixmap::QPixmap(aQStack_148,param_2);
  }
  else {
    QPixmap::copy((QRect *)param_2);
  }
  QPixmap::toImage();
  local_169 = true;
  lVar6 = QPixmap::cacheKey(aQStack_148);
  iVar2 = QPdfEnginePrivate::addImage(this_00,aQStack_128,&local_169,lVar6);
  if (iVar2 < 0) goto LAB_00356688;
  FUN_0035145c(*(undefined8 *)(this_00 + 0xa8),&DAT_00439ebf);
  if ((*(int *)(this_00 + 0x290) == 1) || (*(double *)(this_00 + 0x288) == 1.0)) {
LAB_003566cc:
    puVar8 = &DAT_00439eb4;
    uVar7 = *(undefined8 *)(this_00 + 0xa8);
  }
  else {
    iVar3 = FUN_001fa1e0(*(double *)(this_00 + 0x288) * 255.0);
    iVar3 = QPdfEnginePrivate::addConstantAlphaObject(this_00,iVar3,iVar3);
    if (iVar3 == 0) goto LAB_003566cc;
    uVar7 = FUN_0035145c(*(undefined8 *)(this_00 + 0xa8),"/GState");
    uVar7 = FUN_003514dc(uVar7,iVar3);
    puVar8 = &DAT_00439eb9;
  }
  FUN_0035145c(uVar7,puVar8);
  uVar7 = *(undefined8 *)(this_00 + 0xa8);
  QTransform::QTransform
            (aQStack_108,*(double *)(param_1 + 0x10) / *(double *)(param_3 + 0x10),0.0,0.0,
             *(double *)(param_1 + 0x18) / *(double *)(param_3 + 0x18),*(double *)param_1,
             *(double *)(param_1 + 8));
  if (this_00[0x284] == (QPdfEnginePrivate)0x0) {
    memcpy(aQStack_b0,this_00 + 0xc0,0x58);
  }
  else {
    QTransform::QTransform(aQStack_b0);
  }
  QTransform::operator*(aQStack_108,aQStack_b0);
  FUN_00352a94(auStack_160,(QBrush *)local_58);
  FUN_003524f8(uVar7,auStack_160);
  FUN_002016dc(auStack_160);
  if (local_169 != false) {
    QPen::brush();
    uVar7 = *(undefined8 *)(this_00 + 0x268);
    *(undefined8 *)(this_00 + 0x268) = local_58[0]._0_8_;
    local_58[0]._0_8_ = uVar7;
    QBrush::~QBrush((QBrush *)local_58);
  }
  setBrush(this);
  uVar7 = *(undefined8 *)(this_00 + 0xa8);
  uVar4 = QImage::width(aQStack_128);
  uVar5 = QImage::height(aQStack_128);
  FUN_00351be4(uVar7,uVar4,uVar5,iVar2);
  FUN_0035145c(*(undefined8 *)(this_00 + 0xa8),&DAT_00439584);
  QBrush::operator=((QBrush *)(this_00 + 0x268),aQStack_168);
LAB_00356688:
  QImage::~QImage(aQStack_128);
  QPixmap::~QPixmap(aQStack_148);
  QBrush::~QBrush(aQStack_168);
  return;
}

