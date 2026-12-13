// 功能：功能未能确认；可见对 QBrush::QBrush、QBrush::isOpaque 的调用。
// rea decompile_all
// name: FUN_003b0034
// address: 0x3b0034
// body: available
// range: 0x3b0034-0x3b037f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b0034(undefined1 param_1 [16],double param_2,double param_3,double param_4,long param_5,
                 QVectorPath *param_6,QPen *param_7)

{
  bool bVar1;
  int iVar2;
  QOpenGLFunctions *this;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  QBrush aQStack_a0 [8];
  undefined8 local_98;
  double dStack_90;
  double local_88;
  double dStack_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double dStack_50;
  undefined8 local_48;
  double dStack_40;
  
  lVar5 = FUN_003b0e98(*(undefined8 *)(param_5 + 0x208));
  if (*(char *)(param_5 + 0x368) != '\0') {
    *(undefined1 *)(param_5 + 0x23b) = 1;
    *(undefined1 *)(param_5 + 0x368) = 0;
  }
  iVar4 = *(int *)(*(long *)param_7 + 0x18);
  QBrush::QBrush(aQStack_a0,(QBrush *)(*(long *)param_7 + 0x10));
  cVar3 = QBrush::isOpaque(aQStack_a0);
  bVar1 = false;
  if (cVar3 != '\0') {
    param_2 = *(double *)(lVar5 + 0x1a0);
    bVar1 = 0.99 < param_2;
  }
  FUN_003ab784(param_5,2);
  FUN_003ab37c(param_5);
  lVar6 = FUN_003b0e98(*(undefined8 *)(param_5 + 0x208));
  QTransform::inverted((bool *)(lVar6 + 0xd0));
  lVar6 = FUN_003b0e98(*(undefined8 *)(param_5 + 0x208));
  if ((*(byte *)(lVar6 + 0x1a8) >> 2 & 1) == 0) {
    local_78 = 0.0;
    local_70 = 0.0;
    param_2 = (double)*(int *)(param_5 + 0x220);
    iVar2 = *(int *)(param_5 + 0x224);
    local_68 = param_2;
  }
  else {
    local_78 = (double)*(int *)(lVar6 + 0x1cc);
    iVar2 = (*(int *)(lVar6 + 0x1d8) - *(int *)(lVar6 + 0x1d0)) + 1;
    local_70 = (double)*(int *)(lVar6 + 0x1d0);
    local_68 = (double)((*(int *)(lVar6 + 0x1d4) - *(int *)(lVar6 + 0x1cc)) + 1);
  }
  local_60 = (double)iVar2;
  local_98 = QTransform::mapRect((QRectF *)&local_58);
  dStack_90 = param_2;
  local_88 = param_3;
  dStack_80 = param_4;
  if (iVar4 == 1) {
    QTriangulatingStroker::process((QTriangulatingStroker *)(param_5 + 0x3d8));
  }
  else {
    QDashedStrokeProcessor::process
              (param_5 + 0x438,param_6,param_7,&local_98,*(undefined4 *)(lVar5 + 0x6c));
    dStack_50 = *(double *)(param_5 + 0x440);
    local_58 = *(double *)(param_5 + 0x450);
    local_48 = (double)CONCAT44(7,*(undefined4 *)(param_5 + 0x44c));
    QTriangulatingStroker::process
              ((QTriangulatingStroker *)(param_5 + 0x3d8),(QRectF *)&local_58,param_7,&local_98,
               *(undefined4 *)(lVar5 + 0x6c));
    QVectorPath::~QVectorPath((QVectorPath *)&local_58);
  }
  if (*(int *)(param_5 + 0x3dc) != 0) {
    this = (QOpenGLFunctions *)(param_5 + 0x200);
    if (bVar1) {
      FUN_003ae114(param_5,1);
      FUN_003b0ee8(param_5,0,*(undefined8 *)(param_5 + 0x3e0),*(undefined4 *)(param_5 + 0x3dc));
      QOpenGLFunctions::glDrawArrays(this,5,0,*(int *)(param_5 + 0x3dc) / 2);
    }
    else {
      dVar9 = *(double *)(*(long *)param_7 + 8) * 0.5;
      if (dVar9 == 0.0) {
        dVar9 = 0.5;
      }
      iVar4 = QPen::joinStyle(param_7);
      if (iVar4 == 0) {
        dVar8 = (double)QPen::miterLimit(param_7);
        if (dVar9 <= dVar8 * dVar9) {
          dVar9 = dVar8 * dVar9;
        }
      }
      lVar5 = FUN_003b0e98(*(undefined8 *)(param_5 + 0x208));
      cVar3 = FUN_00326a7c(param_7,*(undefined4 *)(lVar5 + 0x6c));
      if (cVar3 != '\0') {
        dVar9 = dVar9 * (double)*(float *)(param_5 + 0x390);
      }
      local_58 = (double)QVectorPath::controlPointRect(param_6);
      iVar4 = *(int *)(param_5 + 0x3dc);
      local_70 = param_2 - dVar9;
      local_68 = dVar9 + param_3 + dVar9;
      local_60 = dVar9 + param_4 + dVar9;
      local_78 = local_58 - dVar9;
      uVar7 = *(undefined8 *)(param_5 + 0x3e0);
      dStack_50 = param_2;
      local_48 = param_3;
      dStack_40 = param_4;
      FUN_003b0d34((QRectF *)&local_58,&local_78);
      FUN_003abe9c(param_5,uVar7,iVar4 / 2,0,0,(QRectF *)&local_58,2);
      QOpenGLFunctions::glStencilOp(this,0x1e00,0x1e01,0x1e01);
      QOpenGLFunctions::glStencilFunc(this,0x205,0,0x80);
      FUN_003ae114(param_5,0);
      FUN_003b0d34((QRectF *)&local_58,&local_78);
      FUN_003ab870(param_5,(QRectF *)&local_58);
      QOpenGLFunctions::glStencilMask(this,0);
      FUN_003abd0c(param_5);
    }
  }
  QBrush::~QBrush(aQStack_a0);
  return;
}

