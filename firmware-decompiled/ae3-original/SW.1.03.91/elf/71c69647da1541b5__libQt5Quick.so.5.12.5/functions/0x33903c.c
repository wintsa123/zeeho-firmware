// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_0033903c
// address: 0x33903c
// body: available
// range: 0x33903c-0x33912f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33912c to 0x2534e4 FUN_002534e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033903c(QObject *param_1,QObject *param_2)

{
  QObjectPrivate *this;
  undefined8 uVar1;
  long lVar2;
  
  this = operator_new(0x120);
  QObjectPrivate::QObjectPrivate(this,0x50c05);
  *(undefined ***)this = &PTR_FUN_00423308;
  *(undefined ***)(this + 0x70) = &PTR_LAB_00423338;
  *(undefined4 *)(this + 0xcc) = 7;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 2;
  this[0xd0] = (QObjectPrivate)((byte)this[0xd0] & 0x80);
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  QUrl::QUrl((QUrl *)(this + 0xe8));
  QQuickPixmap::QQuickPixmap((QQuickPixmap *)(this + 0xf0));
  *(undefined4 *)(this + 0x118) = 2;
  *(undefined8 **)(this + 0x108) = &QListData::shared_null;
  *(undefined8 **)(this + 0x110) = &QMapDataBase::shared_null;
  QObject::QObject(param_1,this,param_2);
  lVar2 = *(long *)(param_1 + 8);
  *(undefined ***)param_1 = &PTR_LAB_0043a040;
  uVar1 = QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
  *(undefined8 *)(lVar2 + 0xb8) = uVar1;
  FUN_002534e4(lVar2 + 0x88,uVar1);
  return;
}

