// 功能：功能未能确认；可见对 JSUnitGenerator::registerRegExp 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::visit
// address: 0x1e07d8
// body: available
// range: 0x1e07d8-0x1e087b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::visit(QQmlJS::AST::RegExpLiteral*) */

undefined8 __thiscall QV4::Compiler::Codegen::visit(Codegen *this,RegExpLiteral *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong local_50 [2];
  undefined1 auStack_40 [40];
  undefined1 auStack_18 [16];
  byte local_8;
  
  if (this[0x91] == (Codegen)0x0) {
    FUN_001ebf78(auStack_40,this,0xffffffff);
    local_8 = local_8 | 2;
    FUN_001ec1c0(this,auStack_40);
    uVar1 = JSUnitGenerator::registerRegExp(*(JSUnitGenerator **)(this + 0x60),param_1);
    lVar2 = FUN_001ebff0(auStack_40);
    local_50[0] = uVar1 & 0xffffffff | lVar2 << 0x20;
    FUN_001d1be4(*(undefined8 *)(this + 0x68),0x26,local_50,0xffffffff);
    FUN_001be5ec(auStack_18);
    return 0;
  }
  return 0;
}

