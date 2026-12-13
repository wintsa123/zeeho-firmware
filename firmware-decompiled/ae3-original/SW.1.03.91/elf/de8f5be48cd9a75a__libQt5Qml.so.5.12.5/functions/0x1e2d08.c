// 功能：功能未能确认；可见对 condition、statement 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::visit
// address: 0x1e2d08
// body: available
// range: 0x1e2d08-0x1e2e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::visit(QQmlJS::AST::IfStatement*) */

undefined8 __thiscall QV4::Compiler::Codegen::visit(Codegen *this,IfStatement *param_1)

{
  undefined4 uVar1;
  Codegen CVar2;
  char cVar3;
  long lVar4;
  Label local_30 [16];
  Label local_20 [16];
  undefined1 auStack_10 [16];
  
  if (this[0x91] != (Codegen)0x0) {
    return 0;
  }
  lVar4 = *(long *)(this + 0x68);
  CVar2 = this[0x7e];
  uVar1 = *(undefined4 *)(lVar4 + 0x1c);
  this[0x7e] = (Codegen)0x0;
  local_30 = (Label  [16])FUN_001ecd54(lVar4);
  local_20 = (Label  [16])FUN_001ecd54(*(undefined8 *)(this + 0x68));
  condition(this,*(ExpressionNode **)(param_1 + 0x10),local_30,local_20,true);
  this[0x7e] = CVar2;
  FUN_001ecba4(local_30);
  statement(this,*(Statement **)(param_1 + 0x18));
  if (*(long *)(param_1 + 0x20) == 0) {
    FUN_001ecba4(local_20);
  }
  else {
    cVar3 = FUN_001e0f94(*(undefined8 *)(this + 0x38),param_1);
    if (cVar3 == '\0') {
      FUN_001ebd70(auStack_10,*(undefined8 *)(this + 0x68));
      FUN_001ecba4(local_20);
      statement(this,*(Statement **)(param_1 + 0x20));
      FUN_001ee7c8(auStack_10);
    }
    else {
      FUN_001ecba4(local_20);
      statement(this,*(Statement **)(param_1 + 0x20));
    }
  }
  this[0x7e] = CVar2;
  *(undefined4 *)(lVar4 + 0x1c) = uVar1;
  return 0;
}

