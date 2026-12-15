// 功能：调用 QQuickTabBarAttached::tabBarChanged 处理状态变化。
// rea decompile_all
// name: FUN_001d0510
// address: 0x1d0510
// body: available
// range: 0x1d0510-0x1d0663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d0510(long param_1,QObject *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QQuickTabBarAttached *this;
  QObject *pQVar4;
  Connection aCStack_48 [8];
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  this = *(QQuickTabBarAttached **)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x70);
  pQVar4 = *(QObject **)(param_1 + 0x78);
  iVar1 = QQuickTabBarAttached::position(this);
  *(int *)(param_1 + 0x70) = param_3;
  *(QObject **)(param_1 + 0x78) = param_2;
  if (pQVar4 != param_2) {
    if (pQVar4 != (QObject *)0x0) {
      local_40 = QQuickTabBar::positionChanged;
      uStack_38 = 0;
      local_28 = 0;
      local_30 = QQuickTabBarAttached::positionChanged;
      QObject::disconnectImpl
                (pQVar4,&local_40,(QObject *)this,&local_30,
                 (QMetaObject *)&QQuickTabBar::staticMetaObject);
    }
    if (param_2 != (QObject *)0x0) {
      local_8 = 0;
      local_20 = QQuickTabBar::positionChanged;
      uStack_18 = 0;
      local_10 = QQuickTabBarAttached::positionChanged;
      puVar3 = operator_new(0x20);
      *puVar3 = 1;
      *(undefined1 **)(puVar3 + 2) = &LAB_001d0cf0;
      *(code **)(puVar3 + 4) = local_10;
      *(undefined8 *)(puVar3 + 6) = local_8;
      QObject::connectImpl
                (aCStack_48,param_2,&local_20,this,&local_10,puVar3,0,0,
                 &QQuickTabBar::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_48);
    }
    QQuickTabBarAttached::tabBarChanged(this);
  }
  if (iVar2 != param_3) {
    QQuickTabBarAttached::indexChanged(this);
  }
  iVar2 = QQuickTabBarAttached::position(this);
  if (iVar2 != iVar1) {
    QQuickTabBarAttached::positionChanged(this);
  }
  return;
}

