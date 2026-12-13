// 功能：PatternProperty：转换 LiteralToAssignmentPattern。
// rea decompile_all
// name: QQmlJS::AST::PatternProperty::convertLiteralToAssignmentPattern
// address: 0x1c8640
// body: available
// range: 0x1c8640-0x1c86eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::AST::PatternProperty::convertLiteralToAssignmentPattern(QQmlJS::MemoryPool*,
   QQmlJS::AST::SourceLocation*, QString*) */

undefined1 __thiscall
QQmlJS::AST::PatternProperty::convertLiteralToAssignmentPattern
          (PatternProperty *this,MemoryPool *param_1,SourceLocation *param_2,QString *param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined8 local_8;
  
  iVar1 = *(int *)(this + 0x40);
  if (iVar1 == 5) {
    return 1;
  }
  if (iVar1 - 2U < 2) {
    auVar4 = (**(code **)(*(long *)this + 0x58))();
    *(undefined1 (*) [16])param_2 = auVar4;
    FUN_001cbf34(&local_8,"Invalid getter/setter in destructuring expression.",0xffffffff);
    uVar3 = *(undefined8 *)param_3;
    *(undefined8 *)param_3 = local_8;
    local_8 = uVar3;
    FUN_001be5ec(&local_8);
    uVar2 = 0;
  }
  else {
    if (iVar1 == 1) {
      *(undefined4 *)(this + 0x40) = 0;
    }
    uVar2 = PatternElement::convertLiteralToAssignmentPattern
                      ((PatternElement *)this,param_1,param_2,param_3);
  }
  return uVar2;
}

