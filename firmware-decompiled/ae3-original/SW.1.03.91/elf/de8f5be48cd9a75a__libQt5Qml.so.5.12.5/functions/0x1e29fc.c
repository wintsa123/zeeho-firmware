// 功能：功能未能确认；可见对 Reference::loadInAccumulator 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::condition
// address: 0x1e29fc
// body: available
// range: 0x1e29fc-0x1e2b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::condition(QQmlJS::AST::ExpressionNode*,
   QV4::Moth::BytecodeGenerator::Label const*, QV4::Moth::BytecodeGenerator::Label const*, bool) */

void __thiscall
QV4::Compiler::Codegen::condition
          (Codegen *this,ExpressionNode *param_1,Label *param_2,Label *param_3,bool param_4)

{
  undefined1 auVar1 [16];
  Label *pLVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_78 [8];
  undefined1 local_70 [16];
  Result aRStack_60 [40];
  undefined1 auStack_38 [24];
  Label *local_20;
  Label *local_18;
  int local_10;
  undefined4 local_c;
  char local_8;
  
  if ((this[0x91] == (Codegen)0x0) && (param_1 != (ExpressionNode *)0x0)) {
    local_70._0_8_ = &QArrayData::shared_null;
    FUN_001ebe10(aRStack_60,local_70);
    FUN_001be5ec(local_70);
    local_10 = 0;
    local_c = 1;
    local_20 = param_2;
    local_18 = param_3;
    local_8 = param_4;
    std::vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>::
    emplace_back<QV4::Compiler::Codegen::Result>
              ((vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>
                *)(this + 0x10),aRStack_60);
    FUN_001be5ec(auStack_38);
    FUN_001ec1a0(this,param_1);
    lVar3 = *(long *)(this + 0x18);
    FUN_001ebff8(aRStack_60,lVar3 + -0x60);
    local_20 = *(Label **)(lVar3 + -0x20);
    local_18 = *(Label **)(lVar3 + -0x18);
    local_10 = *(int *)(lVar3 + -0x10);
    local_c = *(undefined4 *)(lVar3 + -0xc);
    local_8 = *(char *)(lVar3 + -8);
    FUN_001e0460(this + 0x18);
    auVar1._8_8_ = local_70._8_8_;
    auVar1._0_8_ = local_70._0_8_;
    if ((this[0x91] == (Codegen)0x0) && (local_70 = auVar1, local_10 == 0)) {
      uVar4 = *(undefined8 *)(this + 0x68);
      local_70 = (**(code **)(*(long *)param_1 + 0x58))(param_1);
      FUN_001d1794(uVar4,local_70);
      Reference::loadInAccumulator((Reference *)aRStack_60);
      if (local_8 == '\0') {
        FUN_001ec474(local_70,*(undefined8 *)(this + 0x68),auStack_78);
        pLVar2 = local_20;
      }
      else {
        FUN_001ec4b8(*(undefined8 *)(this + 0x68));
        pLVar2 = local_18;
      }
      FUN_001e234c(local_70,*(undefined4 *)((long)pLVar2 + 8));
    }
    FUN_001be5ec(auStack_38);
  }
  return;
}

