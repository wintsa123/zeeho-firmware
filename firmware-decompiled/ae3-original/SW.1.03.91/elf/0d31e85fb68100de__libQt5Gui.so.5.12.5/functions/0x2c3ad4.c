// 功能：功能未能确认；可见对 QPixmap::QPixmap、QTextFormat::stringProperty 的调用。
// rea decompile_all
// name: FUN_002c3ad4
// address: 0x2c3ad4
// body: available
// range: 0x2c3ad4-0x2c3e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPixmap * FUN_002c3ad4(QPixmap *param_1,undefined8 param_2,QTextDocument *param_3,
                      QTextFormat *param_4)

{
  long lVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  QPixmap *pQVar5;
  long local_90;
  QUrl aQStack_88 [8];
  double local_80;
  undefined8 local_78;
  QVariant aQStack_70 [16];
  QPixmap aQStack_60 [24];
  undefined8 local_48;
  long local_40 [3];
  undefined8 local_28;
  long local_20;
  char *local_18;
  undefined8 local_8;
  
  QPixmap::QPixmap(aQStack_60);
  QTextFormat::stringProperty(param_4,0x5000);
  FUN_0021e650((QPixmap *)&local_20,&DAT_004314ef);
  cVar3 = QString::startsWith((QString *)&local_90,local_20,local_18,1);
  if (cVar3 != '\0') {
    FUN_0021e650((QPixmap *)&local_20,&DAT_004314eb);
    QString::insert((QString *)&local_90,0,local_20,local_18);
  }
  QUrl::QUrl(aQStack_88,(QString *)&local_90,0);
  local_40[0] = local_90;
  local_80 = 1.0;
  FUN_001f36c8();
  FUN_002c3608((QPixmap *)&local_20,param_2,(QPixmap *)local_40,aQStack_88,&local_80);
  lVar1 = local_90;
  local_90 = local_20;
  local_20 = lVar1;
  FUN_001f37ac((QPixmap *)&local_20);
  FUN_001f37ac((QPixmap *)local_40);
  QTextDocument::resource(param_3,2,aQStack_88);
  iVar4 = QVariant::type();
  if ((iVar4 == 0x41) || (iVar4 = QVariant::type(), iVar4 == 0x46)) {
    iVar4 = QVariant::userType();
    if (iVar4 == 0x41) {
      pQVar5 = (QPixmap *)QVariant::constData();
      QPixmap::QPixmap((QPixmap *)local_40,pQVar5);
    }
    else {
      QPixmap::QPixmap((QPixmap *)&local_20);
      cVar3 = QVariant::convert((int)aQStack_70,(void *)0x41);
      if (cVar3 == '\0') {
        QPixmap::QPixmap((QPixmap *)local_40);
      }
      else {
        QPixmap::QPixmap((QPixmap *)local_40,(QPixmap *)&local_20);
      }
      QPixmap::~QPixmap((QPixmap *)&local_20);
    }
    uVar2 = local_48;
    local_48 = local_28;
    local_28 = uVar2;
    QPixmap::~QPixmap((QPixmap *)local_40);
  }
  else {
    iVar4 = QVariant::type();
    if (iVar4 == 0xc) {
      QVariant::toByteArray();
      QPixmap::loadFromData
                (aQStack_60,local_20 + *(long *)(local_20 + 0x10),*(undefined4 *)(local_20 + 4),0,0)
      ;
      FUN_002016dc((QPixmap *)&local_20);
    }
  }
  cVar3 = QPixmap::isNull(aQStack_60);
  if (cVar3 != '\0') {
    QImage::QImage((QImage *)local_40);
    if ((*(int *)(local_90 + 4) == 0) ||
       (cVar3 = QImage::load((QImage *)local_40,(QString *)&local_90,(char *)0x0), cVar3 == '\0')) {
      FUN_0021e650((QPixmap *)&local_20,":/qt-project.org/styles/commonstyle/images/file-16.png");
      local_78 = QString::fromLatin1_helper(local_18,(int)local_20);
      QPixmap::QPixmap(param_1,&local_78,0,0);
      FUN_001f37ac(&local_78);
      QImage::~QImage((QImage *)local_40);
      goto LAB_002c3df4;
    }
    QPixmap::fromImage((QPixmap *)&local_20,(QPixmap *)local_40,0);
    uVar2 = local_48;
    local_48 = local_8;
    local_8 = uVar2;
    QPixmap::~QPixmap((QPixmap *)&local_20);
    QPixmap::operator_cast_to_QVariant(aQStack_60);
    QTextDocument::addResource(param_3,2,aQStack_88,(QVariant *)&local_20);
    QVariant::~QVariant((QVariant *)&local_20);
    QImage::~QImage((QImage *)local_40);
  }
  FUN_0021e650((QPixmap *)&local_20,&DAT_0042859a);
  iVar4 = QString::indexOf((QString *)&local_90,local_20,local_18,0,1);
  if (iVar4 != -1) {
    QPixmap::setDevicePixelRatio(aQStack_60,local_80);
  }
  QPixmap::QPixmap(param_1,aQStack_60);
LAB_002c3df4:
  QVariant::~QVariant(aQStack_70);
  QUrl::~QUrl(aQStack_88);
  FUN_001f37ac((QString *)&local_90);
  QPixmap::~QPixmap(aQStack_60);
  return param_1;
}

