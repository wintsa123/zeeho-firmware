// 功能：功能未能确认；可见对 QString::startsWith、QUrl::QUrl 的调用。
// rea decompile_all
// name: QQmlFile::urlToLocalFileOrQrc
// address: 0x310b4c
// body: available
// range: 0x310b4c-0x310c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlFile::urlToLocalFileOrQrc(QString const&) */

void __thiscall QQmlFile::urlToLocalFileOrQrc(QQmlFile *this,QString *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 *in_x8;
  undefined1 local_28 [8];
  undefined1 auStack_20 [16];
  undefined1 *local_10;
  undefined1 *puStack_8;
  
  FUN_001d5efc((QUrl *)&local_10,"qrc://");
  cVar1 = QString::startsWith(this,local_10,puStack_8,0);
  if (cVar1 == '\0') {
    FUN_001d5efc((QUrl *)&local_10,&DAT_00399b9a);
    cVar1 = QString::startsWith(this,local_10,puStack_8,0);
    if (cVar1 == '\0') {
      QUrl::QUrl((QUrl *)&local_10,this,0);
      cVar1 = QUrl::isLocalFile();
      if (cVar1 == '\0') {
        *in_x8 = &QArrayData::shared_null;
      }
      else {
        QUrl::toLocalFile();
      }
      QUrl::~QUrl((QUrl *)&local_10);
      return;
    }
    if (*(int *)(*(long *)this + 4) < 5) goto LAB_00310bd8;
    iVar2 = 4;
  }
  else {
    if (*(int *)(*(long *)this + 4) < 7) {
LAB_00310bd8:
      *in_x8 = &QArrayData::shared_null;
      return;
    }
    iVar2 = 6;
  }
  local_28[0] = 0x3a;
  QString::midRef((int)this,iVar2);
  local_10 = local_28;
  puStack_8 = auStack_20;
  FUN_00310f3c((QUrl *)&local_10);
  return;
}

