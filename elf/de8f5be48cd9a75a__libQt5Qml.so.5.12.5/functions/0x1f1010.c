// 功能：构造 IRBuilder 对象。
// rea decompile_all
// name: QmlIR::IRBuilder::IRBuilder
// address: 0x1f1010
// body: available
// range: 0x1f1010-0x1f10bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::IRBuilder(QSet<QString> const&) */

void __thiscall QmlIR::IRBuilder::IRBuilder(IRBuilder *this,QSet *param_1)

{
  char cVar1;
  long lVar2;
  
  QQmlJS::AST::Visitor::Visitor((Visitor *)this,0);
  *(undefined ***)this = &PTR_FUN_003ef4a8;
  *(undefined8 **)(this + 0x10) = &QListData::shared_null;
  lVar2 = *(long *)param_1;
  *(long *)(this + 0x18) = lVar2;
  FUN_001b9930(lVar2 + 0x10);
  if (((*(byte *)(*(long *)(this + 0x18) + 0x28) & 1) == 0) &&
     (cVar1 = FUN_001bd1f8(*(long *)(this + 0x18) + 0x10), cVar1 != '\0')) {
    FUN_001f63a8(this + 0x18);
  }
  *(undefined8 **)(this + 0x20) = &QListData::shared_null;
  *(undefined8 **)(this + 0x28) = &QListData::shared_null;
  *(undefined8 **)(this + 0x30) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x38) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 **)(this + 0x58) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x60) = 0;
  return;
}

