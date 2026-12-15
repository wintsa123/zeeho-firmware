// 功能：功能未能确认；可见对 referenceForName、SUB81 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::visit
// address: 0x1e3410
// body: available
// range: 0x1e3410-0x1e34e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::visit(QQmlJS::AST::ThisExpression*) */

undefined8 QV4::Compiler::Codegen::visit(ThisExpression *param_1)

{
  undefined *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined1 auStack_18 [16];
  byte local_8;
  
  if (param_1[0x91] != (ThisExpression)0x0) {
    return 0;
  }
  if (*(char *)(*(long *)(param_1 + 0x48) + 0xa8) == '\0') {
    FUN_001ebe54(auStack_40,param_1,4);
    local_38 = 3;
    local_8 = local_8 & 0xdf | 10;
    FUN_001ec2a0(param_1,auStack_40);
  }
  else {
    local_58 = &DAT_00385328;
    uStack_50 = 0;
    local_48 = 0;
    referenceForName((QString *)param_1,SUB81(&local_58,0),(SourceLocation *)0x0);
    FUN_001be5ec(&local_58);
    local_8 = local_8 | 2;
    FUN_001ec1c0(param_1,auStack_40);
  }
  FUN_001be5ec(auStack_18);
  return 0;
}

