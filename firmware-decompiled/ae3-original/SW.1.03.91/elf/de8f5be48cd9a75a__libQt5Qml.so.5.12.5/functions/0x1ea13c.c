// 功能：Codegen：处理 TryCatch。
// rea decompile_all
// name: QV4::Compiler::Codegen::handleTryCatch
// address: 0x1ea13c
// body: available
// range: 0x1ea13c-0x1ea20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::handleTryCatch(QQmlJS::AST::TryStatement*) */

void __thiscall QV4::Compiler::Codegen::handleTryCatch(Codegen *this,TryStatement *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  Codegen CVar3;
  Statement *pSVar4;
  long lVar5;
  long lVar6;
  undefined **local_50;
  Codegen *local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined1 local_18;
  undefined1 auStack_10 [16];
  
  lVar5 = *(long *)(this + 0x68);
  uStack_40 = *(undefined8 *)(this + 0x88);
  uVar1 = *(undefined4 *)(lVar5 + 0x1c);
  local_20 = *(undefined8 *)(param_1 + 0x18);
  local_38 = 4;
  *(undefined ****)(this + 0x88) = &local_50;
  local_28 = 0xffffffff;
  local_50 = &PTR_FUN_003e49b8;
  local_30 = 0;
  local_18 = 0;
  local_48 = this;
  FUN_001ecc44(auStack_10,lVar5,1);
  FUN_001ee7f0(*(undefined8 *)(local_48 + 0x68),auStack_10);
  lVar6 = *(long *)(this + 0x68);
  pSVar4 = *(Statement **)(param_1 + 0x10);
  CVar3 = this[0x7e];
  uVar2 = *(undefined4 *)(lVar6 + 0x1c);
  this[0x7e] = (Codegen)0x0;
  statement(this,pSVar4);
  this[0x7e] = CVar3;
  *(undefined4 *)(lVar6 + 0x1c) = uVar2;
  FUN_001ef068(&local_50);
  *(undefined4 *)(lVar5 + 0x1c) = uVar1;
  return;
}

