// 功能：功能未能确认；可见对 QColor::invalidate、QBrush::QBrush 的调用。
// rea decompile_all
// name: operator>>
// address: 0x2f1de4
// body: available
// range: 0x2f1de4-0x2f213f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QBrush&) */

QDataStream * operator>>(QDataStream *param_1,QBrush *param_2)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  QPointF *this;
  int iVar4;
  int iVar5;
  int iVar6;
  char local_a5;
  int local_a4;
  undefined8 *local_a0;
  double local_98;
  double local_90;
  QColor aQStack_88 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 auStack_50 [80];
  
  QColor::invalidate(aQStack_88);
  QDataStream::operator>>(param_1,&local_a5);
  operator>>(param_1,aQStack_88);
  QBrush::QBrush((QBrush *)&local_58,aQStack_88,1);
  uVar2 = *(undefined8 *)param_2;
  *(undefined8 *)param_2 = local_58;
  local_58 = uVar2;
  QBrush::~QBrush((QBrush *)&local_58);
  if (local_a5 == '\x18') {
    if (*(int *)(param_1 + 0x18) < 0x10) {
      QPixmap::QPixmap((QPixmap *)&local_58);
      operator>>(param_1,(QPixmap *)&local_58);
      QBrush::setTexture(param_2,(QPixmap *)&local_58);
      QPixmap::~QPixmap((QPixmap *)&local_58);
    }
    else {
      QImage::QImage((QImage *)&local_58);
      operator>>(param_1,(QImage *)&local_58);
      QBrush::setTextureImage(param_2,(QImage *)&local_58);
      QImage::~QImage((QImage *)&local_58);
    }
    goto LAB_002f1e98;
  }
  if (2 < (byte)(local_a5 - 0xfU)) {
    QBrush::QBrush((QBrush *)&local_58,aQStack_88);
    uVar2 = *(undefined8 *)param_2;
    *(undefined8 *)param_2 = local_58;
    local_58 = uVar2;
    QBrush::~QBrush((QBrush *)&local_58);
    goto LAB_002f1e98;
  }
  local_a0 = &QArrayData::shared_null;
  QDataStream::operator>>(param_1,&local_a4);
  iVar1 = local_a4;
  if (*(int *)(param_1 + 0x18) < 9) {
    iVar6 = 0;
    iVar5 = 0;
  }
  else {
    QDataStream::operator>>(param_1,&local_a4);
    iVar6 = local_a4;
    QDataStream::operator>>(param_1,&local_a4);
    iVar5 = local_a4;
  }
  if (*(int *)(param_1 + 0x18) < 0xb) {
    iVar4 = 0;
  }
  else {
    QDataStream::operator>>(param_1,&local_a4);
    iVar4 = local_a4;
  }
  FUN_002f2f98(param_1,(QVector *)&local_a0);
  this = (QPointF *)&local_78;
  if (iVar1 == 0) {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    operator>>(param_1,this);
    operator>>(param_1,(QPointF *)&local_68);
    QLinearGradient::QLinearGradient((QLinearGradient *)&local_58,this,(QPointF *)&local_68);
LAB_002f1fdc:
    QGradient::setStops((QGradient *)&local_58,(QVector *)&local_a0);
    local_58 = CONCAT44(iVar6,(undefined4)local_58);
    QGradient::setCoordinateMode((QGradient *)&local_58,iVar5);
    QGradient::setInterpolationMode((QGradient *)&local_58,iVar4);
    QBrush::QBrush((QBrush *)&local_90,(QGradient *)&local_58);
    dVar3 = *(double *)param_2;
    *(double *)param_2 = local_90;
    this = (QPointF *)&local_90;
    local_90 = dVar3;
  }
  else {
    if (iVar1 == 1) {
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      operator>>(param_1,this);
      operator>>(param_1,(QPointF *)&local_68);
      QDataStream::operator>>(param_1,&local_98);
      QRadialGradient::QRadialGradient
                ((QRadialGradient *)&local_58,this,local_98,(QPointF *)&local_68);
      goto LAB_002f1fdc;
    }
    local_68 = 0;
    uStack_60 = 0;
    operator>>(param_1,(QPointF *)&local_68);
    QDataStream::operator>>(param_1,&local_90);
    QConicalGradient::QConicalGradient((QConicalGradient *)&local_58,(QPointF *)&local_68,local_90);
    QGradient::setStops((QGradient *)&local_58,(QVector *)&local_a0);
    local_58 = CONCAT44(iVar6,(undefined4)local_58);
    QGradient::setCoordinateMode((QGradient *)&local_58,iVar5);
    QGradient::setInterpolationMode((QGradient *)&local_58,iVar4);
    QBrush::QBrush((QBrush *)this,(QGradient *)&local_58);
    uVar2 = *(undefined8 *)param_2;
    *(undefined8 *)param_2 = local_78;
    local_78 = uVar2;
  }
  QBrush::~QBrush((QBrush *)this);
  FUN_002e0664(auStack_50);
  FUN_002e0664((QVector *)&local_a0);
LAB_002f1e98:
  if (8 < *(int *)(param_1 + 0x18)) {
    QTransform::QTransform((QTransform *)&local_58);
    operator>>(param_1,(QTransform *)&local_58);
    QBrush::setTransform(param_2,(QTransform *)&local_58);
  }
  return param_1;
}

