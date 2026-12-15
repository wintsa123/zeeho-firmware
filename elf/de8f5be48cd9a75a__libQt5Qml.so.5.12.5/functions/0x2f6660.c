// 功能：构造 QQmlValueType 对象。
// rea decompile_all
// name: QQmlValueType::QQmlValueType
// address: 0x2f6660
// body: available
// range: 0x2f6660-0x2f6717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlValueType::QQmlValueType(int, QMetaObject const*) */

void __thiscall QQmlValueType::QQmlValueType(QQmlValueType *this,int param_1,QMetaObject *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  QMetaObjectBuilder aQStack_10 [16];
  
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_003f8308;
  *(undefined ***)(this + 0x10) = &PTR__QQmlValueType_003f8390;
  uVar1 = QMetaType::create(param_1,(void *)0x0);
  *(undefined8 *)(this + 0x50) = uVar1;
  *(int *)(this + 0x58) = param_1;
  QMetaType::QMetaType((QMetaType *)(this + 0x60),param_1);
  *(QQmlValueType **)(*(long *)(this + 8) + 0x28) = this + 0x10;
  QMetaObjectBuilder::QMetaObjectBuilder(aQStack_10,param_2,0x7fffffff);
  puVar2 = (undefined8 *)QMetaObjectBuilder::toMetaObject();
  uVar1 = puVar2[1];
  *(undefined8 *)(this + 0x18) = *puVar2;
  *(undefined8 *)(this + 0x20) = uVar1;
  uVar1 = puVar2[3];
  *(undefined8 *)(this + 0x28) = puVar2[2];
  *(undefined8 *)(this + 0x30) = uVar1;
  uVar1 = puVar2[5];
  *(undefined8 *)(this + 0x38) = puVar2[4];
  *(undefined8 *)(this + 0x40) = uVar1;
  *(undefined8 **)(this + 0x48) = puVar2;
  QMetaObjectBuilder::~QMetaObjectBuilder(aQStack_10);
  return;
}

