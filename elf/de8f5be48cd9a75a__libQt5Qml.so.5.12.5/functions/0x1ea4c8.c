// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::variableDeclarationList、QV4::Compiler::Codegen::statement 的调用。
// rea decompile_all
// name: FUN_001ea4c8
// address: 0x1ea4c8
// body: available
// range: 0x1ea4c8-0x1ea67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ea4c8(Codegen *param_1,long param_2)

{
  undefined4 uVar1;
  Codegen CVar2;
  ulong extraout_x1;
  long lVar3;
  Label local_f0 [16];
  undefined1 local_e0 [16];
  Label local_d0 [16];
  undefined1 local_c0 [16];
  undefined8 local_b0;
  undefined1 auStack_a0 [56];
  undefined1 auStack_68 [104];
  
  lVar3 = *(long *)(param_1 + 0x68);
  CVar2 = param_1[0x7e];
  uVar1 = *(undefined4 *)(lVar3 + 0x1c);
  param_1[0x7e] = (Codegen)0x0;
  FUN_001eea94(auStack_a0,param_1,param_2);
  if (*(ExpressionNode **)(param_2 + 0x10) == (ExpressionNode *)0x0) {
    if (*(VariableDeclarationList **)(param_2 + 0x18) != (VariableDeclarationList *)0x0) {
      QV4::Compiler::Codegen::variableDeclarationList
                (param_1,*(VariableDeclarationList **)(param_2 + 0x18));
    }
  }
  else {
    QV4::Compiler::Codegen::statement(param_1,*(ExpressionNode **)(param_2 + 0x10));
  }
  FUN_001ecd30(*(undefined8 *)(param_1 + 0x68));
  local_f0 = (Label  [16])FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
  local_e0 = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
  local_d0 = (Label  [16])FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
  local_b0 = 0;
  FUN_001ee8d4(auStack_68,param_1,local_d0,local_e0,local_c0);
  FUN_001ebc74(local_c0);
  QV4::Compiler::Codegen::condition
            (param_1,*(ExpressionNode **)(param_2 + 0x20),local_f0,local_d0,true);
  FUN_001ecba4(local_f0);
  param_1[0x7e] = CVar2;
  QV4::Compiler::Codegen::statement(param_1,*(Statement **)(param_2 + 0x30));
  param_1[0x7e] = (Codegen)0x0;
  FUN_001e01e8(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_2 + 0x30),param_2 + 0x38);
  FUN_001ecba4(local_e0);
  if (*(char *)(*(long *)(param_1 + 0x48) + 0xaf) != '\0') {
    local_c0[0] = 0;
    FUN_001d1be4(*(undefined8 *)(param_1 + 0x68),0xcc,local_c0,0xffffffff);
  }
  QV4::Compiler::Codegen::statement(param_1,*(ExpressionNode **)(param_2 + 0x28));
  FUN_001ebd70(local_c0,*(undefined8 *)(param_1 + 0x68));
  FUN_001e234c(local_c0,extraout_x1 & 0xffffffff);
  FUN_001ecba4(local_d0);
  FUN_001eea40(auStack_68);
  FUN_001eeb24(auStack_a0);
  param_1[0x7e] = CVar2;
  *(undefined4 *)(lVar3 + 0x1c) = uVar1;
  return;
}

