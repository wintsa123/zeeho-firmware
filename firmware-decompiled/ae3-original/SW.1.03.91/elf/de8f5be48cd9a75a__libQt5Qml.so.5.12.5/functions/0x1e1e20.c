// 功能：功能未能确认；可见对 scanVolatileMemoryLocations、Reference::loadInAccumulator 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::statement
// address: 0x1e1e20
// body: available
// range: 0x1e1e20-0x1e1f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::statement(QQmlJS::AST::ExpressionNode*) */

void __thiscall QV4::Compiler::Codegen::statement(Codegen *this,ExpressionNode *param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 *local_70;
  undefined1 auStack_68 [8];
  uint local_60 [10];
  undefined1 auStack_38 [16];
  byte local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined1 local_8;
  
  if (param_1 == (ExpressionNode *)0x0) {
    return;
  }
  lVar2 = *(long *)(this + 0x68);
  uVar1 = *(undefined4 *)(lVar2 + 0x1c);
  local_70 = &QArrayData::shared_null;
  FUN_001ebe10((Result *)local_60,(VolatileMemoryLocations *)&local_70);
  FUN_001be5ec((VolatileMemoryLocations *)&local_70);
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_c = 2;
  local_8 = 0;
  std::vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>::
  emplace_back<QV4::Compiler::Codegen::Result>
            ((vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>
              *)(this + 0x10),(Result *)local_60);
  FUN_001be5ec(auStack_38);
  scanVolatileMemoryLocations((Node *)this);
  std::swap<QV4::Compiler::Codegen::VolatileMemoryLocations>
            ((VolatileMemoryLocations *)(this + 0x28),(VolatileMemoryLocations *)&local_70);
  FUN_001ec1a0(this,param_1);
  std::swap<QV4::Compiler::Codegen::VolatileMemoryLocations>
            ((VolatileMemoryLocations *)(this + 0x28),(VolatileMemoryLocations *)&local_70);
  FUN_001ebff8((Result *)local_60,*(long *)(this + 0x18) + -0x60);
  FUN_001e0460(this + 0x18);
  if ((this[0x91] == (Codegen)0x0) &&
     (((local_60[0] < 9 && ((1L << ((ulong)local_60[0] & 0x3f) & 0x1c8U) != 0)) ||
      ((local_28 >> 3 & 1) != 0)))) {
    Reference::loadInAccumulator((Reference *)local_60);
  }
  FUN_001be5ec(auStack_38);
  FUN_001ec594(auStack_68);
  *(undefined4 *)(lVar2 + 0x1c) = uVar1;
  return;
}

