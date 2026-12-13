// 功能：ArrayPattern：转换 LiteralToAssignmentPattern。
// rea decompile_all
// name: QQmlJS::AST::ArrayPattern::convertLiteralToAssignmentPattern
// address: 0x1c83a0
// body: available
// range: 0x1c83a0-0x1c8487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::AST::ArrayPattern::convertLiteralToAssignmentPattern(QQmlJS::MemoryPool*,
   QQmlJS::AST::SourceLocation*, QString*) */

undefined1 __thiscall
QQmlJS::AST::ArrayPattern::convertLiteralToAssignmentPattern
          (ArrayPattern *this,MemoryPool *param_1,SourceLocation *param_2,QString *param_3)

{
  char cVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 local_8;
  
  if (*(int *)(this + 0xc) == 1) {
    return 1;
  }
  lVar4 = *(long *)(this + 0x10);
  do {
    if (lVar4 == 0) {
      *(undefined4 *)(this + 0xc) = 1;
      return 1;
    }
    plVar2 = *(long **)(lVar4 + 0x18);
    if (plVar2 != (long *)0x0) {
      if (((int)plVar2[8] == 4) && (*(long *)(lVar4 + 0x20) != 0)) {
        auVar5 = (**(code **)(*plVar2 + 0x58))();
        *(undefined1 (*) [16])param_2 = auVar5;
        FUN_001cbf34(&local_8,"\'...\' can only appear as last element in a destructuring list.",
                     0xffffffff);
        uVar3 = *(undefined8 *)param_3;
        *(undefined8 *)param_3 = local_8;
        local_8 = uVar3;
        FUN_001be5ec(&local_8);
        return 0;
      }
      cVar1 = (**(code **)(*plVar2 + 0x68))(plVar2,param_1,param_2,param_3);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    lVar4 = *(long *)(lVar4 + 0x20);
  } while( true );
}

