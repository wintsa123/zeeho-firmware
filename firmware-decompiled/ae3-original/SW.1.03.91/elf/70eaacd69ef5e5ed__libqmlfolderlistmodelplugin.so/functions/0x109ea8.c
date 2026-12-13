// 功能：功能未能确认；可见对 QThread::QThread、QMutex::QMutex 的调用。
// rea decompile_all
// name: FUN_00109ea8
// address: 0x109ea8
// body: available
// range: 0x109ea8-0x109fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109ea8(QThread *param_1,QObject *param_2)

{
  QFileSystemWatcher *this;
  Connection aCStack_8 [8];
  
  QThread::QThread(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_0011ccb0;
  QMutex::QMutex((QMutex *)(param_1 + 0x10),0);
  QWaitCondition::QWaitCondition((QWaitCondition *)(param_1 + 0x18));
  param_1[0x20] = (QThread)0x0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 **)(param_1 + 0x30) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 **)(param_1 + 0x40) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x48) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x50) = &QListData::shared_null;
  param_1[0x58] = (QThread)0x1;
  param_1[0x59] = (QThread)0x0;
  param_1[0x5a] = (QThread)0x0;
  param_1[0x5b] = (QThread)0x1;
  param_1[0x5c] = (QThread)0x1;
  param_1[0x5d] = (QThread)0x0;
  param_1[0x5e] = (QThread)0x0;
  param_1[0x5f] = (QThread)0x0;
  param_1[0x60] = (QThread)0x0;
  param_1[0x61] = (QThread)0x1;
  this = operator_new(0x10);
  QFileSystemWatcher::QFileSystemWatcher(this,(QObject *)param_1);
  *(QFileSystemWatcher **)(param_1 + 0x28) = this;
  QObject::connect(aCStack_8,this,"2directoryChanged(QString)",param_1,"1dirChanged(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect(aCStack_8,*(undefined8 *)(param_1 + 0x28),"2fileChanged(QString)",param_1,
                   "1updateFile(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_8);
  return;
}

