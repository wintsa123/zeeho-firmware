// 功能：功能未能确认；可见对 QMimeData::data、QMimeData::hasImage 的调用。
// rea decompile_all
// name: QInternalMimeData::renderDataHelper
// address: 0x21e2a8
// body: available
// range: 0x21e2a8-0x21e5ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QInternalMimeData::renderDataHelper(QString const&, QMimeData const*) */

void __thiscall
QInternalMimeData::renderDataHelper(QInternalMimeData *this,QString *param_1,QMimeData *param_2)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  QByteArray *in_x8;
  double dVar6;
  QString aQStack_50 [8];
  QByteArray aQStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 local_34;
  QVariant aQStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;
  undefined2 uStack_12;
  
  *(undefined8 **)in_x8 = &QArrayData::shared_null;
  FUN_0021e650((QColor *)&local_20,"application/x-color");
  cVar1 = QString::operator==((QString *)this,CONCAT44(uStack_1c,local_20),
                              CONCAT26(uStack_12,CONCAT24(local_14,uStack_18)));
  if (cVar1 == '\0') {
    QMimeData::data(param_1);
    uVar5 = *(undefined8 *)in_x8;
    *(ulong *)in_x8 = CONCAT44(uStack_1c,local_20);
    local_20 = (undefined4)uVar5;
    uStack_1c = (undefined4)((ulong)uVar5 >> 0x20);
    FUN_002016dc((QColor *)&local_20);
    if (*(int *)(*(long *)in_x8 + 4) != 0) {
      return;
    }
    FUN_0021e650((QColor *)&local_20,"application/x-qt-image");
    cVar1 = QString::operator==((QString *)this,CONCAT44(uStack_1c,local_20),
                                CONCAT26(uStack_12,CONCAT24(local_14,uStack_18)));
    if ((cVar1 == '\0') || (cVar1 = QMimeData::hasImage(), cVar1 == '\0')) {
      FUN_0021e650((QColor *)&local_20,"image/");
      cVar1 = QString::startsWith(this,CONCAT44(uStack_1c,local_20),
                                  CONCAT26(uStack_12,CONCAT24(local_14,uStack_18)),1);
      if (cVar1 == '\0') {
        return;
      }
      cVar1 = QMimeData::hasImage();
      if (cVar1 == '\0') {
        return;
      }
      QMimeData::imageData();
      FUN_0021e6e4((QColor *)&local_20,aQStack_30);
      ::QVariant::~QVariant(aQStack_30);
      QBuffer::QBuffer((QBuffer *)aQStack_30,in_x8,(QObject *)0x0);
      QBuffer::open(aQStack_30,2);
      iVar2 = QString::indexOf(this,0x2f,0,1);
      QString::mid((int)this,iVar2 + 1);
      QString::toLatin1_helper_inplace(aQStack_50);
      QByteArray::toUpper_helper(aQStack_48);
      QImage::save((QImage *)&local_20,(QIODevice *)aQStack_30,
                   (char *)(CONCAT44(uStack_3c,local_40) +
                           *(long *)(CONCAT44(uStack_3c,local_40) + 0x10)),-1);
      FUN_002016dc(&local_40);
      FUN_002016dc(aQStack_48);
      FUN_001f37ac(aQStack_50);
    }
    else {
      QMimeData::imageData();
      FUN_0021e6e4((QColor *)&local_20,aQStack_30);
      ::QVariant::~QVariant(aQStack_30);
      QBuffer::QBuffer((QBuffer *)aQStack_30,in_x8,(QObject *)0x0);
      QBuffer::open(aQStack_30,2);
      QImage::save((QImage *)&local_20,(QIODevice *)aQStack_30,"PNG",-1);
    }
    QBuffer::~QBuffer((QBuffer *)aQStack_30);
    QImage::~QImage((QImage *)&local_20);
    return;
  }
  QByteArray::resize((int)in_x8);
  puVar3 = (undefined2 *)FUN_0021e5f0();
  QMimeData::colorData();
  iVar2 = ::QVariant::userType();
  if (iVar2 == 0x43) {
    puVar4 = (undefined4 *)::QVariant::constData();
    local_40 = *puVar4;
    uStack_3c = (undefined4)*(undefined8 *)(puVar4 + 1);
    uStack_38 = (undefined4)((ulong)*(undefined8 *)(puVar4 + 1) >> 0x20);
    local_14 = *(undefined2 *)(puVar4 + 3);
  }
  else {
    QColor::invalidate((QColor *)&local_20);
    cVar1 = ::QVariant::convert((int)aQStack_30,(void *)0x43);
    if (cVar1 == '\0') {
      QColor::invalidate((QColor *)&local_40);
      goto LAB_0021e360;
    }
    local_40 = local_20;
    uStack_3c = uStack_1c;
    uStack_38 = uStack_18;
  }
  local_34 = local_14;
LAB_0021e360:
  ::QVariant::~QVariant(aQStack_30);
  dVar6 = (double)QColor::redF((QColor *)&local_40);
  *puVar3 = (short)(int)(dVar6 * 65535.0);
  dVar6 = (double)QColor::greenF((QColor *)&local_40);
  puVar3[1] = (short)(int)(dVar6 * 65535.0);
  dVar6 = (double)QColor::blueF((QColor *)&local_40);
  puVar3[2] = (short)(int)(dVar6 * 65535.0);
  dVar6 = (double)QColor::alphaF((QColor *)&local_40);
  puVar3[3] = (short)(int)(dVar6 * 65535.0);
  return;
}

