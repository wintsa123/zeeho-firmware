// 功能：构造 QQmlEnginePrivate 对象。
// rea decompile_all
// name: QQmlEnginePrivate::QQmlEnginePrivate
// address: 0x2bf090
// body: available
// range: 0x2bf090-0x2bf193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlEnginePrivate::QQmlEnginePrivate(QQmlEngine*) */

void __thiscall QQmlEnginePrivate::QQmlEnginePrivate(QQmlEnginePrivate *this,QQmlEngine *param_1)

{
  undefined1 *puVar1;
  
  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50c05);
  *(undefined ***)this = &PTR__QJSEnginePrivate_003f0088;
  QMutex::QMutex((QMutex *)(this + 0x70),1);
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined ***)this = &PTR__QQmlEnginePrivate_003f6c68;
  puVar1 = operator_new(0x20);
  *(undefined1 **)(this + 0x80) = puVar1;
  *(undefined8 *)(this + 0x88) = 0;
  *puVar1 = 1;
  *(undefined8 *)(puVar1 + 4) = 0x33218adf00000000;
  this[0x90] = (QQmlEnginePrivate)0x1;
  *(undefined8 *)(puVar1 + 0x10) = 0;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  QUrl::QUrl((QUrl *)(this + 0xb8));
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 **)(this + 200) = &QHashData::shared_null;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  FUN_00303b14(this + 0xe0,param_1);
  QQmlTypeLoader::QQmlTypeLoader((QQmlTypeLoader *)(this + 0x138),param_1);
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 **)(this + 0x1c0) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x1c8) = 1;
  QMutex::QMutex((QMutex *)(this + 0x1e8),0);
  *(undefined8 **)(this + 0x1f0) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  return;
}

