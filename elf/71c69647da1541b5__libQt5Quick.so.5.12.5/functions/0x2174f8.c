// 功能：功能未能确认；可见对 QQmlApplication::QQmlApplication、QObject::connect 的调用。
// rea decompile_all
// name: FUN_002174f8
// address: 0x2174f8
// body: available
// range: 0x2174f8-0x217667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002174f8(QQmlApplication *param_1,QObject *param_2)

{
  undefined1 auStack_8 [8];
  
  QQmlApplication::QQmlApplication(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00423880;
  *(undefined8 **)(param_1 + 0x10) = &QArrayData::shared_null;
  if (QCoreApplication::self != 0) {
    QObject::connect(auStack_8,QCoreApplication::self,"2layoutDirectionChanged(Qt::LayoutDirection)"
                     ,param_1,"2layoutDirectionChanged()",0);
    QMetaObject::Connection::~Connection(auStack_8);
    QObject::connect(auStack_8,QCoreApplication::self,
                     "2applicationStateChanged(Qt::ApplicationState)",param_1,
                     "2stateChanged(Qt::ApplicationState)",0);
    QMetaObject::Connection::~Connection(auStack_8);
    QObject::connect(auStack_8,QCoreApplication::self,
                     "2applicationStateChanged(Qt::ApplicationState)",param_1,"2activeChanged()",0);
    QMetaObject::Connection::~Connection(auStack_8);
    QObject::connect(auStack_8,QCoreApplication::self,"2applicationDisplayNameChanged()",param_1,
                     "2displayNameChanged()",0);
    QMetaObject::Connection::~Connection(auStack_8);
    FUN_00217a28(auStack_8,QCoreApplication::self,QGuiApplication::screenAdded,0,param_1,
                 FUN_00217020,0,0);
    QMetaObject::Connection::~Connection(auStack_8);
    FUN_00217a28(auStack_8,QCoreApplication::self,QGuiApplication::screenRemoved,0,param_1,
                 FUN_00217020,0,0);
    QMetaObject::Connection::~Connection(auStack_8);
    FUN_00217020(param_1);
  }
  return;
}

