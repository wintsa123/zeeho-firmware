// 功能：功能未能确认；可见对 QFile::QFile、QFile::open 的调用。
// rea decompile_all
// name: QOpenGLShader::compileSourceFile
// address: 0x3a50f4
// body: available
// range: 0x3a50f4-0x3a5223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLShader::compileSourceFile(QString const&) */

undefined1 __thiscall QOpenGLShader::compileSourceFile(QOpenGLShader *this,QString *param_1)

{
  QTextStream *this_00;
  char cVar1;
  undefined1 uVar2;
  QTextStream *local_40;
  QString aQStack_38 [8];
  QFile aQStack_30 [16];
  long local_20 [3];
  char *local_8;
  
  QFile::QFile(aQStack_30,param_1);
  cVar1 = QFile::open(aQStack_30,1);
  if (cVar1 == '\0') {
    local_20[0] = 2;
    local_20[1] = 0;
    local_8 = "default";
    local_20[2] = 0;
    QMessageLogger::warning();
    this_00 = local_40;
    QString::fromUtf8_helper("QOpenGLShader: Unable to open file",0x22);
    QTextStream::operator<<(this_00,aQStack_38);
    FUN_001f37ac(aQStack_38);
    if (local_40[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_40,' ');
    }
    QDebug::putString((QChar *)&local_40,*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
    if (local_40[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_40,' ');
    }
    QDebug::~QDebug((QDebug *)&local_40);
    uVar2 = 0;
  }
  else {
    QIODevice::readAll();
    uVar2 = compileSourceCode(this,(char *)(local_20[0] + *(long *)(local_20[0] + 0x10)));
    FUN_002016dc(local_20);
  }
  QFile::~QFile(aQStack_30);
  return uVar2;
}

