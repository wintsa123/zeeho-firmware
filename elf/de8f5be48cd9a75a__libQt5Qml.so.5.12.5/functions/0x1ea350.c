// 功能：功能未能确认；可见对 Reference::loadInAccumulator、targetForPatternElement 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::variableDeclaration
// address: 0x1ea350
// body: available
// range: 0x1ea350-0x1ea463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::variableDeclaration(QQmlJS::AST::PatternElement*) */

void __thiscall QV4::Compiler::Codegen::variableDeclaration(Codegen *this,PatternElement *param_1)

{
  undefined4 uVar1;
  Codegen CVar2;
  undefined8 **ppuVar3;
  long lVar4;
  undefined8 *local_80 [5];
  undefined8 *apuStack_58 [3];
  Reference aRStack_40 [8];
  undefined8 local_38;
  undefined1 auStack_18 [16];
  byte local_8;
  
  CVar2 = this[0x7e];
  lVar4 = *(long *)(this + 0x68);
  this[0x7e] = (Codegen)0x0;
  uVar1 = *(undefined4 *)(lVar4 + 0x1c);
  if (*(long *)(param_1 + 0x38) == 0) {
    if (1 < *(int *)(param_1 + 0x44) - 2U) goto LAB_001ea400;
    FUN_001ebe54(aRStack_40,this,10);
    local_38 = 0;
    local_8 = local_8 | 2;
    Reference::loadInAccumulator(aRStack_40);
    FUN_001be5ec(auStack_18);
    targetForPatternElement((PatternElement *)this);
    Reference::storeConsumeAccumulator();
    FUN_001be5ec(auStack_18);
    ppuVar3 = apuStack_58;
  }
  else {
    ppuVar3 = local_80;
    local_80[0] = &QArrayData::shared_null;
    FUN_001ebe10(aRStack_40,ppuVar3);
    initializeAndDestructureBindingElement(this,param_1,aRStack_40,true);
    FUN_001be5ec(auStack_18);
  }
  FUN_001be5ec(ppuVar3);
LAB_001ea400:
  *(undefined4 *)(lVar4 + 0x1c) = uVar1;
  this[0x7e] = CVar2;
  return;
}

