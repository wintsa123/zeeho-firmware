// 功能：功能未能确认；可见对 QQuickControlPrivate::QQuickControlPrivate、QQuickControl::QQuickControl 的调用。
// rea decompile_all
// name: FUN_00110bdc
// address: 0x110bdc
// body: available
// range: 0x110bdc-0x110e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110bdc(QQuickControl *param_1,QQuickItem *param_2)

{
  uint uVar1;
  int iVar2;
  QQuickControlPrivate *this;
  void *pvVar3;
  long lVar4;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  this = operator_new(0x218);
  QQuickControlPrivate::QQuickControlPrivate(this);
  *(undefined ***)this = &PTR_FUN_00127908;
  *(undefined ***)(this + 0x140) = &PTR_LAB_00127a30;
  *(undefined ***)(this + 0x148) = &PTR_LAB_00127ab8;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 **)(this + 0x1d8) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x1e8) = 0x80000000;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0x8000000000000000;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  QQuickControl::QQuickControl(param_1,this,param_2);
  lVar4 = *(long *)(param_1 + 8);
  *(undefined ***)param_1 = &PTR_LAB_00128420;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00128608;
  QQuickItem::setFlag(param_1,4,1);
  QQuickItem::setActiveFocusOnTab(SUB81(param_1,0));
  QQuickItem::setAcceptedMouseButtons(param_1,1);
  QCursor::QCursor((QCursor *)&local_10,0);
  QQuickItem::setCursor((QCursor *)param_1);
  QCursor::~QCursor((QCursor *)&local_10);
  pvVar3 = operator_new(0x10);
  FUN_00111a40(pvVar3,param_1);
  *(void **)(lVar4 + 0x208) = pvVar3;
  iVar2 = FUN_001112d8();
  QVariant::QVariant((QVariant *)&local_20,iVar2,(void *)(lVar4 + 0x208),1);
  local_10 = *(undefined8 *)(lVar4 + 0x1e0);
  uVar1 = *(uint *)(lVar4 + 0x1e8);
  *(undefined8 *)(lVar4 + 0x1e0) = local_20;
  *(undefined4 *)(lVar4 + 0x1e8) = local_18;
  uVar1 = uVar1 & 0x3fffffff;
  local_8 = CONCAT13((byte)(uVar1 >> 0x18) | (*(byte *)(lVar4 + 0x1eb) >> 6 & 1) << 6 |
                     *(byte *)(lVar4 + 0x1eb) & 0x80,(int3)uVar1);
  local_18 = local_8;
  local_20 = local_10;
  QVariant::~QVariant((QVariant *)&local_20);
  FUN_001113ac((QCursor *)&local_10,*(undefined8 *)(lVar4 + 0x208),FUN_00113e04,0,param_1,
               FUN_0011382c,0,0);
  QMetaObject::Connection::~Connection((Connection *)&local_10);
  FUN_001113ac((QCursor *)&local_10,*(undefined8 *)(lVar4 + 0x208),FUN_00113e18,0,param_1,
               FUN_00113840,0,0);
  QMetaObject::Connection::~Connection((Connection *)&local_10);
  FUN_001113ac((QCursor *)&local_10,*(undefined8 *)(lVar4 + 0x208),FUN_00113e40,0,param_1,
               FUN_00113868,0,0);
  QMetaObject::Connection::~Connection((Connection *)&local_10);
  return;
}

