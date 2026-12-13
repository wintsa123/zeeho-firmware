// 功能：功能未能确认；可见对 Reference::storeOnStack、Reference::loadInAccumulator 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::visit
// address: 0x1e4928
// body: available
// range: 0x1e4928-0x1e4a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::visit(QQmlJS::AST::WithStatement*) */

undefined8 __thiscall QV4::Compiler::Codegen::visit(Codegen *this,WithStatement *param_1)

{
  undefined4 uVar1;
  Codegen CVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 local_90 [16];
  Reference aRStack_80 [40];
  undefined1 auStack_58 [24];
  undefined **local_40;
  Codegen *local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18 [6];
  
  if (this[0x91] != (Codegen)0x0) {
    return 0;
  }
  lVar4 = *(long *)(this + 0x68);
  uVar1 = *(undefined4 *)(lVar4 + 0x1c);
  local_40 = (undefined **)&QArrayData::shared_null;
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  CVar2 = this[0x7e];
  this[0x7e] = (Codegen)0x0;
  FUN_001ee2b8(aRStack_80,this,uVar3,&local_40);
  FUN_001be5ec(&local_40);
  if (this[0x91] == (Codegen)0x0) {
    Reference::storeOnStack();
    FUN_001ec0d4(aRStack_80,&local_40);
    FUN_001be5ec(local_18);
    Reference::loadInAccumulator(aRStack_80);
    enterContext(this,(Node *)param_1);
    this[0x7e] = CVar2;
    uStack_30 = *(undefined8 *)(this + 0x88);
    *(undefined ****)(this + 0x88) = &local_40;
    local_28 = 1;
    local_40 = &PTR_FUN_003e4938;
    local_20 = 0;
    local_18[0] = 0xffffffff;
    local_38 = this;
    FUN_001ece58(&local_40);
    local_90[0] = 0;
    FUN_001d1be4(*(undefined8 *)(local_38 + 0x68),200,local_90,0xffffffff);
    FUN_001ee7f0(*(undefined8 *)(local_38 + 0x68),&local_20);
    statement(this,*(Statement **)(param_1 + 0x18));
    FUN_001eebd0(&local_40);
    leaveContext(this);
  }
  FUN_001be5ec(auStack_58);
  this[0x7e] = CVar2;
  *(undefined4 *)(lVar4 + 0x1c) = uVar1;
  return 0;
}

