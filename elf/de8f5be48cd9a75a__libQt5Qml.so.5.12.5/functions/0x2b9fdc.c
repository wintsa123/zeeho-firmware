// 功能：构造 QQmlOpenMetaObjectType 对象。
// rea decompile_all
// name: QQmlOpenMetaObjectType::QQmlOpenMetaObjectType
// address: 0x2b9fdc
// body: available
// range: 0x2b9fdc-0x2ba07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ba07c to 0x2b9f40 FUN_002b9f40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlOpenMetaObjectType::QQmlOpenMetaObjectType(QMetaObject const*, QQmlEngine*) */

void __thiscall
QQmlOpenMetaObjectType::QQmlOpenMetaObjectType
          (QQmlOpenMetaObjectType *this,QMetaObject *param_1,QQmlEngine *param_2)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR_LAB_003f68b8;
  *(undefined4 *)(this + 8) = 1;
  QQmlCleanup::QQmlCleanup((QQmlCleanup *)(this + 0x10),param_2);
  *(undefined ***)this = &PTR__QQmlOpenMetaObjectType_003f68e0;
  *(undefined ***)(this + 0x10) = &PTR__QQmlOpenMetaObjectType_003f6918;
  pvVar1 = operator_new(0x40);
  *(undefined8 **)((long)pvVar1 + 8) = &QHashData::shared_null;
  QMetaObjectBuilder::QMetaObjectBuilder((QMetaObjectBuilder *)((long)pvVar1 + 0x10));
  *(QQmlEngine **)((long)pvVar1 + 0x30) = param_2;
  *(undefined8 **)((long)pvVar1 + 0x38) = &QHashData::shared_null;
  *(void **)(this + 0x30) = pvVar1;
  *(undefined8 *)((long)pvVar1 + 0x20) = 0;
  *(undefined8 *)((long)pvVar1 + 0x28) = 0;
  FUN_002b9f40(pvVar1,param_1);
  return;
}

