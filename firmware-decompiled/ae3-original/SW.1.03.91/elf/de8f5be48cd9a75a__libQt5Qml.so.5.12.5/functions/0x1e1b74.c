// 功能：构造 Codegen 对象。
// rea decompile_all
// name: QV4::Compiler::Codegen::Codegen
// address: 0x1e1b74
// body: available
// range: 0x1e1b74-0x1e1c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::Codegen(QV4::Compiler::JSUnitGenerator*, bool) */

void __thiscall QV4::Compiler::Codegen::Codegen(Codegen *this,JSUnitGenerator *param_1,bool param_2)

{
  undefined8 *local_8;
  
  QQmlJS::AST::Visitor::Visitor((Visitor *)this,0);
  local_8 = *(undefined8 **)(param_1 + 0x20);
  *(undefined ***)this = &PTR_FUN_003ed800;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  this[0x79] = (Codegen)0x1;
  this[0x7e] = (Codegen)0x1;
  this[0x28] = (Codegen)0x0;
  *(undefined8 **)(this + 0x80) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x30) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(JSUnitGenerator **)(this + 0x60) = param_1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  this[0x78] = (Codegen)param_2;
  this[0x7a] = (Codegen)0x0;
  this[0x7b] = (Codegen)0x0;
  this[0x7c] = (Codegen)0x0;
  this[0x7d] = (Codegen)0x0;
  *(undefined8 *)(this + 0x88) = 0;
  this[0x90] = (Codegen)0x0;
  this[0x91] = (Codegen)0x0;
  *(undefined8 **)(this + 0x98) = &QListData::shared_null;
  *(undefined **)(param_1 + 0x20) = &DAT_00385048;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &QArrayData::shared_null;
  std::vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>::
  emplace_back<QString_const&>
            ((vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>
              *)(this + 0x10),(QString *)&local_8);
  FUN_001be5ec((QString *)&local_8);
  return;
}

