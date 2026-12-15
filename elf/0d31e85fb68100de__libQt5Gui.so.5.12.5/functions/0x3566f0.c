// 功能：QPdfEngine：绘制 Image。
// rea decompile_all
// name: QPdfEngine::drawImage
// address: 0x3566f0
// body: available
// range: 0x3566f0-0x35694b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::drawImage(QRectF const&, QImage const&, QRectF const&,
   QFlags<Qt::ImageConversionFlag>) */

void QPdfEngine::drawImage(QPdfEngine *param_1,double *param_2,QImage *param_3,long param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined *puVar8;
  QPdfEnginePrivate *this;
  bool local_141;
  undefined1 auStack_140 [8];
  undefined1 local_138 [16];
  QImage aQStack_128 [32];
  QTransform aQStack_108 [88];
  QTransform aQStack_b0 [88];
  undefined1 local_58 [5] [16];
  
  cVar1 = FUN_00332a84(param_4);
  if (cVar1 != '\0') {
    return;
  }
  cVar1 = FUN_00332a84(param_2);
  if (cVar1 != '\0') {
    return;
  }
  cVar1 = QImage::isNull(param_3);
  if (cVar1 != '\0') {
    return;
  }
  this = *(QPdfEnginePrivate **)(param_1 + 0x18);
  local_138 = FUN_00250a34(param_4);
  local_58[0] = QImage::rect(param_3);
  cVar1 = FUN_0020daa8(local_138,local_58);
  if (cVar1 == '\0') {
    QImage::QImage(aQStack_128,param_3);
  }
  else {
    QImage::copy((QRect *)param_3);
  }
  local_141 = true;
  lVar6 = QImage::cacheKey(aQStack_128);
  iVar2 = QPdfEnginePrivate::addImage(this,aQStack_128,&local_141,lVar6);
  if (iVar2 < 0) goto LAB_003568f8;
  FUN_0035145c(*(undefined8 *)(this + 0xa8),&DAT_00439ebf);
  if ((*(int *)(this + 0x290) == 1) || (*(double *)(this + 0x288) == 1.0)) {
LAB_00356928:
    puVar8 = &DAT_00439eb4;
    uVar7 = *(undefined8 *)(this + 0xa8);
  }
  else {
    iVar3 = FUN_001fa1e0(*(double *)(this + 0x288) * 255.0);
    iVar3 = QPdfEnginePrivate::addConstantAlphaObject(this,iVar3,iVar3);
    if (iVar3 == 0) goto LAB_00356928;
    uVar7 = FUN_0035145c(*(undefined8 *)(this + 0xa8),"/GState");
    uVar7 = FUN_003514dc(uVar7,iVar3);
    puVar8 = &DAT_00439eb9;
  }
  FUN_0035145c(uVar7,puVar8);
  uVar7 = *(undefined8 *)(this + 0xa8);
  QTransform::QTransform
            (aQStack_108,param_2[2] / *(double *)(param_4 + 0x10),0.0,0.0,
             param_2[3] / *(double *)(param_4 + 0x18),*param_2,param_2[1]);
  if (this[0x284] == (QPdfEnginePrivate)0x0) {
    memcpy(aQStack_b0,this + 0xc0,0x58);
  }
  else {
    QTransform::QTransform(aQStack_b0);
  }
  QTransform::operator*(aQStack_108,aQStack_b0);
  FUN_00352a94(auStack_140,local_58);
  FUN_003524f8(uVar7,auStack_140);
  FUN_002016dc(auStack_140);
  setBrush(param_1);
  uVar7 = *(undefined8 *)(this + 0xa8);
  uVar4 = QImage::width(aQStack_128);
  uVar5 = QImage::height(aQStack_128);
  FUN_00351be4(uVar7,uVar4,uVar5,iVar2);
  FUN_0035145c(*(undefined8 *)(this + 0xa8),&DAT_00439584);
LAB_003568f8:
  QImage::~QImage(aQStack_128);
  return;
}

