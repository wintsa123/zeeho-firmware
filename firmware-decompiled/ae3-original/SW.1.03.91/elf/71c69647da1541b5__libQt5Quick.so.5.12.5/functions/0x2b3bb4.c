// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QObject::QObject 的调用。
// rea decompile_all
// name: FUN_002b3bb4
// address: 0x2b3bb4
// body: available
// range: 0x2b3bb4-0x2b3d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b3bb4(QObject *param_1,QObject *param_2)

{
  QObjectPrivate *this;
  undefined8 uVar1;
  QObject *pQVar2;
  long lVar3;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this = operator_new(0xe0);
  QObjectPrivate::QObjectPrivate(this,0x50c05);
  *(undefined ***)this = &PTR_FUN_00422d20;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  this[0x70] = (QObjectPrivate)((byte)this[0x70] & 0xf8 | 8);
  *(undefined8 **)(this + 0x80) = &QListData::shared_null;
  QObject::QObject((QObject *)(this + 0x90),(QObject *)0x0);
  *(undefined ***)(this + 0x90) = &PTR_LAB_00442040;
  local_20 = &QArrayData::shared_null;
  QKeyEvent::QKeyEvent((QKeyEvent *)(this + 0xa0),0,0,0,&local_20,0,1);
  FUN_0021a56c(&local_20);
  QObject::QObject(param_1,this,param_2);
  uVar1 = FUN_002be390(param_2);
  FUN_002b32b4(param_1 + 0x10,uVar1);
  lVar3 = *(long *)(param_1 + 8);
  *(undefined ***)param_1 = &PTR_LAB_00430370;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00430400;
  param_1[0x18] = (QObject)0x0;
  pQVar2 = (QObject *)FUN_002be390(param_2);
  *(QObject **)(lVar3 + 0x88) = pQVar2;
  if (pQVar2 != param_2) {
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    uVar1 = FUN_00229d88(aQStack_28,"Could not attach Keys property to: ");
    FUN_00229d3c(aQStack_30,uVar1);
    operator<<(aQStack_38,aQStack_30,param_2);
    FUN_00229d88(aQStack_38," is not an Item");
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}

