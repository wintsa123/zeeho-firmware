// 功能：功能未能确认；可见对 QString::clear、QFile::QFile 的调用。
// rea decompile_all
// name: QOpenGLConfig::gpuFeatures
// address: 0x39b390
// body: available
// range: 0x39b390-0x39b6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLConfig::gpuFeatures(QOpenGLConfig::Gpu const&, QString const&, QVersionNumber const&,
   QString const&, QString const&) */

void __thiscall
QOpenGLConfig::gpuFeatures
          (QOpenGLConfig *this,Gpu *param_1,QString *param_2,QVersionNumber *param_3,
          QString *param_4,QString *param_5)

{
  char cVar1;
  int iVar2;
  QTextStream *pQVar3;
  undefined8 uVar4;
  undefined8 *in_x8;
  undefined8 *local_78;
  long local_70;
  QByteArray aQStack_68 [8];
  QFile aQStack_60 [16];
  QString *local_50;
  undefined8 *puStack_48;
  QString *local_40;
  QByteArray *pQStack_38;
  QString aQStack_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  *in_x8 = &QHashData::shared_null;
  local_78 = &QArrayData::shared_null;
  FUN_0039ba94();
  QString::clear((QString *)&local_78);
  QFile::QFile(aQStack_60,param_4);
  cVar1 = QFile::open(aQStack_60,1);
  if (cVar1 == '\0') {
    QTextStream::QTextStream((QTextStream *)&local_20,(QString *)&local_78,3);
    pQVar3 = (QTextStream *)QTextStream::operator<<((QTextStream *)&local_20,"Cannot open \"");
    QDir::toNativeSeparators(param_4);
    pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,(QString *)&local_40);
    pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,"\": ");
    QIODevice::errorString();
    QTextStream::operator<<(pQVar3,aQStack_30);
    FUN_001f37ac(aQStack_30);
    FUN_001f37ac((QString *)&local_40);
    QTextStream::~QTextStream((QTextStream *)&local_20);
    cVar1 = '\0';
  }
  else {
    QIODevice::readAll();
    FUN_0039ba94();
    QString::clear((QString *)&local_78);
    QJsonDocument::fromJson(aQStack_68,(QJsonParseError *)&local_50);
    cVar1 = QJsonDocument::isNull();
    if (cVar1 == '\0') {
      cVar1 = FUN_0039aee4(this,param_1,param_2,param_3,(QString *)&local_40);
    }
    else {
      QByteArray::left((int)aQStack_68);
      iVar2 = QByteArray::count((char)(QTextStream *)&local_20);
      FUN_002016dc((QTextStream *)&local_20);
      QTextStream::QTextStream((QTextStream *)&local_20,(QString *)&local_78,3);
      pQVar3 = (QTextStream *)
               QTextStream::operator<<((QTextStream *)&local_20,"Failed to parse data: \"");
      QJsonParseError::errorString();
      pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,aQStack_30);
      pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,"\" at line ");
      pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,iVar2 + 1);
      pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3," (offset: ");
      pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,(int)local_50);
      QTextStream::operator<<(pQVar3,").");
      FUN_001f37ac(aQStack_30);
      cVar1 = '\0';
      QTextStream::~QTextStream((QTextStream *)&local_20);
    }
    QJsonDocument::~QJsonDocument((QJsonDocument *)&local_40);
    FUN_002016dc(aQStack_68);
    if (cVar1 == '\0') {
      FUN_0021e650(aQStack_30,"Error reading \"");
      QDir::toNativeSeparators(param_4);
      local_40 = aQStack_30;
      pQStack_38 = aQStack_68;
      FUN_0021e650(&local_20,&DAT_0043c2de);
      local_50 = (QString *)&local_40;
      puStack_48 = &local_20;
      FUN_00380cc0(&local_70,(QJsonParseError *)&local_50);
      QString::insert((int)(QString *)&local_78,(QChar *)0x0,
                      (int)local_70 + (int)*(undefined8 *)(local_70 + 0x10));
      FUN_001f37ac(&local_70);
      FUN_001f37ac(aQStack_68);
    }
  }
  QFile::~QFile(aQStack_60);
  if (cVar1 == '\0') {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    uVar4 = FUN_0021c268((QDebug *)aQStack_30);
    FUN_001f33f4(uVar4,(QString *)&local_78);
    QDebug::~QDebug((QDebug *)aQStack_30);
  }
  FUN_001f37ac((QString *)&local_78);
  return;
}

