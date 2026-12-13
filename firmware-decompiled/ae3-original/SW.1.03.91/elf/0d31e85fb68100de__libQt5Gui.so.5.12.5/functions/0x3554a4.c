// 功能：QPdfEnginePrivate：添加 BrushPattern。
// rea decompile_all
// name: QPdfEnginePrivate::addBrushPattern
// address: 0x3554a4
// body: available
// range: 0x3554a4-0x3558e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::addBrushPattern(QTransform const&, bool*, int*) */

uint __thiscall
QPdfEnginePrivate::addBrushPattern
          (QPdfEnginePrivate *this,QTransform *param_1,bool *param_2,int *param_3)

{
  QBrush *this_00;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool local_131;
  long local_130;
  undefined1 auStack_128 [8];
  uint local_120 [6];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 *local_b0 [11];
  QColor aQStack_58 [88];
  
  *param_2 = true;
  *param_3 = 0;
  memcpy((QTransform *)&local_108,param_1,0x58);
  this_00 = (QBrush *)(this + 0x268);
  QTransform::translate((QTransform *)&local_108,*(double *)(this + 600),*(double *)(this + 0x260));
  pageMatrix();
  QTransform::operator*((QTransform *)&local_108,(QTransform *)local_b0);
  memcpy((QTransform *)&local_108,aQStack_58,0x58);
  if (*(int *)(*(long *)(this + 0x268) + 4) - 0xfU < 2) {
    *param_2 = false;
    uVar2 = gradientBrush(this,this_00,(QTransform *)&local_108,param_3);
    return uVar2;
  }
  cVar1 = QBrush::isOpaque(this_00);
  if (((cVar1 == '\0') && (*(int *)(*(long *)(this + 0x268) + 4) < 0xf)) ||
     (*(double *)(this + 0x288) != 1.0)) {
    iVar3 = QColor::alpha((QColor *)(*(long *)(this + 0x268) + 8));
    iVar3 = FUN_001fa1e0((double)iVar3 * *(double *)(this + 0x288));
    QPen::color();
    iVar4 = QColor::alpha(aQStack_58);
    iVar4 = FUN_001fa1e0((double)iVar4 * *(double *)(this + 0x288));
    iVar3 = addConstantAlphaObject(this,iVar3,iVar4);
    *param_3 = iVar3;
  }
  FUN_0034ec8c(&local_130,this_00);
  if (*(int *)(local_130 + 4) == 0) {
    uVar6 = 0;
    if (*(int *)(*(long *)(this + 0x268) + 4) != 0x18) goto LAB_003558b0;
    QBrush::textureImage();
    local_131 = true;
    lVar7 = QImage::cacheKey((QImage *)local_b0);
    iVar3 = addImage(this,(QImage *)local_b0,&local_131,lVar7);
    if (iVar3 == -1) {
      iVar5 = 8;
      uVar9 = 2;
      iVar4 = 8;
    }
    else {
      iVar4 = QImage::format((QImage *)local_b0);
      if (iVar4 - 1U < 2) {
        uVar9 = 2;
      }
      else {
        *param_2 = false;
        uVar9 = 1;
      }
      iVar4 = QImage::width((QImage *)local_b0);
      iVar5 = QImage::height((QImage *)local_b0);
      QTransform::QTransform
                ((QTransform *)aQStack_58,(double)iVar4,0.0,0.0,(double)-iVar5,0.0,(double)iVar5);
      FUN_00352658(local_120,&local_130,0);
      FUN_00352a94(auStack_128,aQStack_58);
      FUN_003524f8(local_120,auStack_128);
      FUN_002016dc(auStack_128);
      uVar8 = FUN_0035145c(local_120,"/Im");
      uVar8 = FUN_003514dc(uVar8,iVar3);
      FUN_0035145c(uVar8,&DAT_004396f6);
      FUN_0034ec0c(local_120);
    }
    QImage::~QImage((QImage *)local_b0);
  }
  else {
    iVar5 = 8;
    iVar3 = -1;
    iVar4 = 8;
    uVar9 = 2;
  }
  local_b0[0] = &QArrayData::shared_null;
  FUN_00352658(aQStack_58,(QTransform *)local_b0,0);
  uVar8 = FUN_0035145c(aQStack_58,"<<\n/Type /Pattern\n/PatternType 1\n/PaintType ");
  uVar9 = FUN_003514dc(uVar8,uVar9);
  uVar9 = FUN_0035145c(uVar9,"\n/TilingType 1\n/BBox [0 0 ");
  uVar9 = FUN_003514dc(uVar9,iVar4);
  uVar9 = FUN_003514dc(uVar9,iVar5);
  uVar9 = FUN_0035145c(uVar9,"]\n/XStep ");
  uVar9 = FUN_003514dc(uVar9,iVar4);
  uVar9 = FUN_0035145c(uVar9,"\n/YStep ");
  uVar9 = FUN_003514dc(uVar9,iVar5);
  FUN_0035145c(uVar9,"\n/Matrix [");
  FUN_003514a4(local_108);
  FUN_003514a4(local_100);
  FUN_003514a4(local_f8);
  FUN_003514a4(local_f0);
  FUN_003514a4(local_e8);
  uVar9 = FUN_003514a4(local_e0);
  FUN_0035145c(uVar9,"]\n/Resources \n<< ");
  if (0 < iVar3) {
    uVar9 = FUN_0035145c(aQStack_58,"/XObject << /Im");
    uVar9 = FUN_003514dc(uVar9,iVar3);
    uVar9 = FUN_0035141c(uVar9,0x20);
    uVar9 = FUN_003514dc(uVar9,iVar3);
    FUN_0035145c(uVar9,"0 R >> ");
  }
  uVar9 = FUN_0035145c(aQStack_58,">>\n/Length ");
  uVar9 = FUN_003514dc(uVar9,*(undefined4 *)(local_130 + 4));
  uVar9 = FUN_0035145c(uVar9,"\n>>\nstream\n");
  uVar9 = FUN_003524f8(uVar9,&local_130);
  FUN_0035145c(uVar9,"\nendstream\nendobj\n");
  uVar6 = addXrefEntry(this,-1,true);
  FUN_00356e84(this,(QTransform *)local_b0);
  local_120[0] = uVar6;
  FUN_00244b64(*(long *)(this + 0xa8) + 0x28,local_120);
  FUN_0034ec0c(aQStack_58);
  FUN_002016dc((QTransform *)local_b0);
LAB_003558b0:
  FUN_002016dc(&local_130);
  return uVar6;
}

