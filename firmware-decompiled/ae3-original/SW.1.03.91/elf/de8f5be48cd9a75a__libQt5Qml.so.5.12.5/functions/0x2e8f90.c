// 功能：QQmlTypeLoader：清除 Cache。
// rea decompile_all
// name: QQmlTypeLoader::clearCache
// address: 0x2e8f90
// body: available
// range: 0x2e8f90-0x2e9157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::clearCache() */

void __thiscall QQmlTypeLoader::clearCache(QQmlTypeLoader *this)

{
  Node *pNVar1;
  QQmlDirParser *this_00;
  Node *pNVar2;
  undefined1 auVar3 [16];
  undefined8 *local_20;
  undefined8 local_18;
  undefined1 local_10 [16];
  
  FUN_002eed08(this + 0x18);
  pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(this + 0x18));
  FUN_002eed08(this + 0x18);
  pNVar2 = *(Node **)(this + 0x18);
  for (; pNVar2 != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    FUN_001c03c0(*(undefined8 *)(pNVar1 + 0x18));
  }
  FUN_002eef54(this + 0x28);
  pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(this + 0x28));
  FUN_002eef54(this + 0x28);
  pNVar2 = *(Node **)(this + 0x28);
  for (; pNVar2 != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    FUN_001c03c0(*(undefined8 *)(pNVar1 + 0x18));
  }
  FUN_002ef1a0(this + 0x30);
  pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(this + 0x30));
  FUN_002ef1a0(this + 0x30);
  pNVar2 = *(Node **)(this + 0x30);
  for (; pNVar2 != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    FUN_001c03c0(*(undefined8 *)(pNVar1 + 0x18));
  }
  auVar3 = FUN_002f0d38(this + 0x58);
  while (local_10._0_8_ = auVar3._0_8_, local_10 = auVar3, local_10._0_8_ != 0) {
    this_00 = *(QQmlDirParser **)(local_10._0_8_ + 0x20);
    if (this_00 != (QQmlDirParser *)0x0) {
      FUN_001be5ec(this_00 + 0x40);
      QQmlDirParser::~QQmlDirParser(this_00);
      operator_delete(this_00);
    }
    auVar3 = FUN_002f1c4c(local_10);
  }
  local_18 = *(undefined8 *)(this + 0x18);
  *(undefined8 **)(this + 0x18) = &QHashData::shared_null;
  local_20 = &QHashData::shared_null;
  FUN_002edae8(&local_18);
  FUN_002edae8(&local_20);
  *(undefined4 *)(this + 0x20) = 0x40;
  local_18 = *(undefined8 *)(this + 0x28);
  *(undefined8 **)(this + 0x28) = &QHashData::shared_null;
  local_20 = &QHashData::shared_null;
  FUN_002edaa0(&local_18);
  FUN_002edaa0(&local_20);
  local_18 = *(undefined8 *)(this + 0x30);
  *(undefined8 **)(this + 0x30) = &QHashData::shared_null;
  local_20 = &QHashData::shared_null;
  FUN_002eda58(&local_18);
  FUN_002eda58(&local_20);
  FUN_002f031c(this + 0x38);
  FUN_002ed9a8(this + 0x58);
  QQmlMetaType::freeUnusedTypesAndCaches();
  return;
}

