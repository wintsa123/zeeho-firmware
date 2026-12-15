// 功能：功能未能确认；可见对 QMessageLogger::debug、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: QSGNodeDumper::visitNode
// address: 0x2619c4
// body: available
// range: 0x2619c4-0x261b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGNodeDumper::visitNode(QSGNode*) */

void __thiscall QSGNodeDumper::visitNode(QSGNodeDumper *this,QSGNode *param_1)

{
  char *__s;
  QTextStream *this_00;
  char cVar1;
  int iVar2;
  size_t sVar3;
  QTextStream *local_40;
  long lStack_38;
  QTextStream *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_20 = 2;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = "default";
  QMessageLogger::debug();
  QByteArray::QByteArray((QByteArray *)&lStack_38,*(int *)(this + 8) << 1,' ');
  this_00 = local_40;
  __s = (char *)(lStack_38 + *(long *)(lStack_38 + 0x10));
  if (__s == (char *)0x0) {
    iVar2 = -1;
  }
  else {
    sVar3 = strlen(__s);
    iVar2 = (int)sVar3;
  }
  QString::fromUtf8_helper(__s,iVar2);
  QTextStream::operator<<(this_00,(QString *)&local_28);
  cVar1 = FUN_00217750(local_28);
  if (cVar1 == '\0') {
    QArrayData::deallocate(local_28,2,8);
  }
  if (local_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  local_30 = local_40;
  *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
  ::operator<<((QString *)&local_28,(QDebug *)&local_30,param_1);
  QDebug::~QDebug((QDebug *)&local_28);
  QDebug::~QDebug((QDebug *)&local_30);
  FUN_0021778c((QByteArray *)&lStack_38);
  QDebug::~QDebug((QDebug *)&local_40);
  QSGNodeVisitor::visitNode((QSGNodeVisitor *)this,param_1);
  return;
}

