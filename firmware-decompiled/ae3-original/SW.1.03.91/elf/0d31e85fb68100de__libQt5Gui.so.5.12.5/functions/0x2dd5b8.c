// 功能：功能未能确认；可见对 QFile::QFile、QFile::open 的调用。
// rea decompile_all
// name: QCss::Parser::init
// address: 0x2dd5b8
// body: available
// range: 0x2dd5b8-0x2dd843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Parser::init(QString const&, bool) */

void __thiscall QCss::Parser::init(Parser *this,QString *param_1,bool param_2)

{
  QTextStream *this_00;
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  bool *pbVar4;
  long lVar5;
  undefined1 local_58 [8];
  undefined8 local_50;
  QFileInfo aQStack_48 [8];
  QTextStream *local_40;
  undefined8 local_38;
  QFile aQStack_30 [16];
  QChar *local_20;
  undefined1 *puStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_50 = *(undefined8 *)param_1;
  FUN_001f36c8();
  if (param_2) {
    QFile::QFile(aQStack_30,param_1);
    cVar1 = QFile::open(aQStack_30,1);
    if (cVar1 == '\0') {
      local_20 = (QChar *)0x2;
      puStack_18 = (undefined1 *)0x0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning();
      this_00 = local_40;
      QString::fromUtf8_helper("QCss::Parser - Failed to load file ",0x23);
      QTextStream::operator<<(this_00,(QString *)&local_38);
      FUN_001f37ac((QString *)&local_38);
      if (local_40[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_40,' ');
      }
      QDebug::putString((QChar *)&local_40,*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
      if (local_40[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_40,' ');
      }
      QDebug::~QDebug((QDebug *)&local_40);
      QString::clear((QString *)&local_50);
    }
    else {
      QFileInfo::QFileInfo(aQStack_48,(QString *)&local_50);
      QFileInfo::absolutePath();
      local_58[0] = 0x2f;
      puStack_18 = local_58;
      local_20 = (QChar *)&local_40;
      FUN_002e1294((QString *)&local_38,(QTextStream *)&local_20);
      uVar2 = *(undefined8 *)(this + 0x18);
      *(undefined8 *)(this + 0x18) = local_38;
      local_38 = uVar2;
      FUN_001f37ac((QString *)&local_38);
      FUN_001f37ac((QChar *)&local_40);
      QFileInfo::~QFileInfo(aQStack_48);
      QTextStream::QTextStream((QTextStream *)&local_20,(QIODevice *)aQStack_30);
      QTextStream::readAll();
      uVar2 = local_50;
      local_50 = local_38;
      local_38 = uVar2;
      FUN_001f37ac((QString *)&local_38);
      QTextStream::~QTextStream((QTextStream *)&local_20);
    }
    QFile::~QFile(aQStack_30);
  }
  else {
    QString::clear((QString *)(this + 0x18));
  }
  this[0x10] = (Parser)0x0;
  pbVar4 = (bool *)(ulong)(*(uint *)(*(long *)this + 8) & 0x7fffffff);
  FUN_002e1dec(this,0,pbVar4,0);
  if ((*(uint *)(*(long *)this + 8) & 0x7fffffff) < 8) {
    pbVar4 = (bool *)0x8;
    FUN_002e1dec(this,*(undefined4 *)(*(long *)this + 4),8,0);
  }
  cVar1 = FUN_001f4c20(*(undefined8 *)this);
  if (cVar1 == '\0') {
    lVar5 = *(long *)this;
    pbVar4 = (bool *)0x0;
    lVar3 = QArrayData::allocate(0x18,8,0,2);
    if (lVar5 != lVar3) {
      *(byte *)(*(long *)this + 0xb) = *(byte *)(*(long *)this + 0xb) | 0x80;
    }
  }
  Scanner::preprocess((Scanner *)&local_50,(QString *)(this + 0x10),pbVar4);
  Scanner::scan((QString *)&local_20,(QVector *)this);
  FUN_001f37ac((QTextStream *)&local_20);
  *(undefined8 *)(this + 8) = 0xffffffff00000000;
  FUN_001f37ac((QString *)&local_50);
  return;
}

