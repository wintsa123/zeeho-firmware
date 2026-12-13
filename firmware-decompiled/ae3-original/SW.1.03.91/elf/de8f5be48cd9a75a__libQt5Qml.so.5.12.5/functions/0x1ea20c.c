// 功能：Codegen：处理 TryFinally。
// rea decompile_all
// name: QV4::Compiler::Codegen::handleTryFinally
// address: 0x1ea20c
// body: available
// range: 0x1ea20c-0x1ea2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::handleTryFinally(QQmlJS::AST::TryStatement*) */

void __thiscall QV4::Compiler::Codegen::handleTryFinally(Codegen *this,TryStatement *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  Codegen CVar3;
  long lVar4;
  long lVar5;
  undefined **local_40;
  Codegen *local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  lVar5 = *(long *)(this + 0x68);
  local_30 = *(undefined8 *)(this + 0x88);
  local_10 = *(undefined8 *)(param_1 + 0x20);
  uVar1 = *(undefined4 *)(lVar5 + 0x1c);
  local_28 = 3;
  *(undefined ****)(this + 0x88) = &local_40;
  local_18 = 0xffffffff;
  local_40 = &PTR_FUN_003e49f8;
  local_20 = 0;
  local_8 = 0;
  local_38 = this;
  FUN_001ece58(&local_40);
  FUN_001ee7f0(*(undefined8 *)(local_38 + 0x68),&local_20);
  CVar3 = this[0x7e];
  lVar4 = *(long *)(param_1 + 0x18);
  this[0x7e] = (Codegen)0x0;
  if (lVar4 == 0) {
    lVar4 = *(long *)(this + 0x68);
    uVar2 = *(undefined4 *)(lVar4 + 0x1c);
    statement(this,*(Statement **)(param_1 + 0x10));
    *(undefined4 *)(lVar4 + 0x1c) = uVar2;
  }
  else {
    handleTryCatch(this,param_1);
  }
  this[0x7e] = CVar3;
  FUN_001eeeb0(&local_40);
  *(undefined4 *)(lVar5 + 0x1c) = uVar1;
  return;
}

