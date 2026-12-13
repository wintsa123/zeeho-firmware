// 功能：功能未能确认；可见对 QKeySequence::QKeySequence、QVariant::type 的调用。
// rea decompile_all
// name: FUN_0011ca18
// address: 0x11ca18
// body: available
// range: 0x11ca18-0x11cb8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ca18(QKeySequence *param_1,bool *param_2)

{
  QKeySequence *this;
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 local_20;
  undefined1 auStack_18 [8];
  undefined8 local_10 [2];
  
  QKeySequence::QKeySequence((QKeySequence *)&local_20);
  iVar3 = QVariant::type();
  if (iVar3 == 2) {
    uVar4 = QVariant::toInt(param_2);
    QKeySequence::QKeySequence((QKeySequence *)local_10,uVar4);
    uVar1 = local_20;
    local_20 = local_10[0];
    local_10[0] = uVar1;
    QKeySequence::~QKeySequence((QKeySequence *)local_10);
  }
  else {
    QVariant::toString();
    QKeySequence::fromString((QKeySequence *)local_10,auStack_18,1);
    uVar1 = local_20;
    local_20 = local_10[0];
    local_10[0] = uVar1;
    QKeySequence::~QKeySequence((QKeySequence *)local_10);
    FUN_001178b8(auStack_18);
  }
  this = param_1 + 0x48;
  cVar2 = QKeySequence::operator==((QKeySequence *)&local_20,this);
  if (cVar2 == '\0') {
    cVar2 = QKeySequence::isEmpty();
    if (cVar2 == '\0') {
      QShortcutMap::removeShortcut((int)QGuiApplicationPrivate::self + 0xe0,(QObject *)0x0,param_1);
    }
    QKeySequence::operator=(this,(QKeySequence *)&local_20);
    cVar2 = QKeySequence::isEmpty();
    if (cVar2 == '\0') {
      QShortcutMap::addShortcut(QGuiApplicationPrivate::self + 0xe0,param_1,this,1,FUN_0011c8d4);
    }
    FUN_0011c9d0((QKeySequence *)local_10,param_1);
    FUN_0012cdc4(param_1,(QKeySequence *)local_10);
    QVariant::~QVariant((QVariant *)local_10);
  }
  QKeySequence::~QKeySequence((QKeySequence *)&local_20);
  return;
}

