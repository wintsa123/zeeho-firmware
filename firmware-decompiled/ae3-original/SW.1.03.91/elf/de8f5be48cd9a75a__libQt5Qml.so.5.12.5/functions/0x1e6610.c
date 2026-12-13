// 功能：功能未能确认；可见对 QStringRef::toString、StringTableGenerator::registerString 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::visit
// address: 0x1e6610
// body: available
// range: 0x1e6610-0x1e67bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::visit(QQmlJS::AST::TemplateLiteral*) */

undefined8 __thiscall QV4::Compiler::Codegen::visit(Codegen *this,TemplateLiteral *param_1)

{
  undefined4 uVar1;
  Codegen CVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 local_50 [2];
  undefined8 *local_48;
  undefined4 local_40 [10];
  undefined1 auStack_18 [16];
  byte local_8;
  
  if (this[0x91] != (Codegen)0x0) {
    return 0;
  }
  CVar2 = this[0x7e];
  this[0x7e] = (Codegen)0x0;
  QStringRef::toString();
  local_50[0] = StringTableGenerator::registerString
                          (*(StringTableGenerator **)(this + 0x60),(QString *)local_40);
  FUN_001be5ec((QString *)local_40);
  FUN_001ec8a4(*(undefined8 *)(this + 0x68),local_50);
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar5 = *(long *)(this + 0x68);
    uVar1 = *(undefined4 *)(lVar5 + 0x1c);
    uVar3 = FUN_001d17a0(lVar5);
    local_40[0] = uVar3;
    FUN_001d1be4(*(undefined8 *)(this + 0x68),0x18,(QString *)local_40,0xffffffff);
    local_48 = &QArrayData::shared_null;
    FUN_001ee2b8((QString *)local_40,this,*(undefined8 *)(param_1 + 0x30),&local_48);
    FUN_001be5ec(&local_48);
    if (this[0x91] != (Codegen)0x0) {
      FUN_001be5ec(auStack_18);
      *(undefined4 *)(lVar5 + 0x1c) = uVar1;
      goto LAB_001e66f0;
    }
    if (*(long *)(param_1 + 0x38) == 0) {
      Reference::loadInAccumulator((Reference *)local_40);
    }
    else {
      uVar4 = FUN_001d17a0(*(undefined8 *)(this + 0x68));
      Reference::storeOnStack((int)(QString *)local_40);
      (**(code **)(*(long *)this + 0x1a0))(this,*(undefined8 *)(param_1 + 0x38));
      local_48 = (undefined8 *)CONCAT44(local_48._4_4_,uVar4);
      FUN_001ec87c(*(undefined8 *)(this + 0x68),&local_48);
    }
    local_48 = (undefined8 *)CONCAT44(local_48._4_4_,uVar3);
    FUN_001ec87c(*(undefined8 *)(this + 0x68),&local_48);
    FUN_001be5ec(auStack_18);
    *(undefined4 *)(lVar5 + 0x1c) = uVar1;
  }
  FUN_001ebe54((QString *)local_40,this,1);
  local_8 = local_8 | 2;
  FUN_001ec1c0(this,(QString *)local_40);
  FUN_001be5ec(auStack_18);
LAB_001e66f0:
  this[0x7e] = CVar2;
  return 0;
}

