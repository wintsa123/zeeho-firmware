// 功能：调用 QQuickOverlayAttached::overlayChanged 处理状态变化。
// rea decompile_all
// name: FUN_001b3144
// address: 0x1b3144
// body: available
// range: 0x1b3144-0x1b3287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b3144(long param_1,QQuickWindow *param_2)

{
  QObject *pQVar1;
  long lVar2;
  QObject *this;
  Connection aCStack_48 [8];
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  if (*(QQuickWindow **)(param_1 + 0x70) == param_2) {
    return;
  }
  this = *(QObject **)(param_1 + 8);
  pQVar1 = (QObject *)QQuickOverlay::overlay(*(QQuickWindow **)(param_1 + 0x70));
  if (pQVar1 != (QObject *)0x0) {
    local_20 = QQuickOverlay::pressed;
    uStack_18 = 0;
    local_8 = 0;
    local_10 = QQuickOverlayAttached::pressed;
    QObject::disconnectImpl
              (pQVar1,&local_20,this,&local_10,(QMetaObject *)&QQuickOverlay::staticMetaObject);
    local_28 = 0;
    local_40 = QQuickOverlay::released;
    uStack_38 = 0;
    local_30 = QQuickOverlayAttached::released;
    QObject::disconnectImpl
              (pQVar1,&local_40,this,&local_30,(QMetaObject *)&QQuickOverlay::staticMetaObject);
  }
  lVar2 = QQuickOverlay::overlay(param_2);
  if (lVar2 != 0) {
    QObject::connect<void(QQuickOverlay::*)(),void(QQuickOverlayAttached::*)()>
              (aCStack_48,lVar2,QQuickOverlay::pressed,0,this,QQuickOverlayAttached::pressed,0,0);
    QMetaObject::Connection::~Connection(aCStack_48);
    QObject::connect<void(QQuickOverlay::*)(),void(QQuickOverlayAttached::*)()>
              (aCStack_48,lVar2,QQuickOverlay::released,0,this,QQuickOverlayAttached::released,0,0);
    QMetaObject::Connection::~Connection(aCStack_48);
  }
  *(QQuickWindow **)(param_1 + 0x70) = param_2;
  QQuickOverlayAttached::overlayChanged((QQuickOverlayAttached *)this);
  return;
}

