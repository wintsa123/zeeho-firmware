// 功能：功能未能确认；可见对 handleConstruct 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::visit
// address: 0x1e5f1c
// body: available
// range: 0x1e5f1c-0x1e6023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::visit(QQmlJS::AST::NewMemberExpression*) */

undefined8 __thiscall QV4::Compiler::Codegen::visit(Codegen *this,NewMemberExpression *param_1)

{
  undefined4 uVar1;
  Codegen CVar2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  undefined *local_58;
  undefined1 local_50 [16];
  int local_40 [10];
  undefined1 auStack_18 [24];
  
  if (this[0x91] != (Codegen)0x0) {
    return 0;
  }
  lVar4 = *(long *)(this + 0x68);
  uVar1 = *(undefined4 *)(lVar4 + 0x1c);
  local_50._0_8_ = &QArrayData::shared_null;
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  CVar2 = this[0x7e];
  this[0x7e] = (Codegen)0x0;
  FUN_001ee2b8((Reference *)local_40,this,uVar3,local_50);
  FUN_001be5ec(local_50);
  if (this[0x91] == (Codegen)0x0) {
    if (local_40[0] == 2) {
      pcVar5 = *(code **)(*(long *)this + 0x6e0);
      local_50 = (**(code **)(**(long **)(param_1 + 0x10) + 0x58))();
      local_58 = &DAT_003854b8;
      (*pcVar5)(this,local_50,&local_58);
      FUN_001be5ec(&local_58);
    }
    else {
      handleConstruct(this,(Reference *)local_40,*(ArgumentList **)(param_1 + 0x18));
    }
  }
  FUN_001be5ec(auStack_18);
  this[0x7e] = CVar2;
  *(undefined4 *)(lVar4 + 0x1c) = uVar1;
  return 0;
}

