// 功能：PatternElement：转换 LiteralToAssignmentPattern。
// rea decompile_all
// name: QQmlJS::AST::PatternElement::convertLiteralToAssignmentPattern
// address: 0x1c8488
// body: available
// range: 0x1c8488-0x1c863f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::AST::PatternElement::convertLiteralToAssignmentPattern(QQmlJS::MemoryPool*,
   QQmlJS::AST::SourceLocation*, QString*) */

undefined1 __thiscall
QQmlJS::AST::PatternElement::convertLiteralToAssignmentPattern
          (PatternElement *this,MemoryPool *param_1,SourceLocation *param_2,QString *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  long *plVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  code *pcVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  undefined8 local_8;
  
  plVar9 = *(long **)(this + 0x38);
  *(undefined8 *)(this + 0x38) = 0;
  plVar4 = (long *)(**(code **)(*plVar9 + 0x30))(plVar9);
  if (*(int *)(this + 0x40) == 4) {
    if (plVar4 != (long *)0x0) {
LAB_001c8600:
      if ((int)plVar4[1] == 0x23) {
        uVar2 = *(undefined4 *)((long)plVar4 + 0x1c);
        *(long *)(this + 0x20) = plVar4[2];
        lVar7 = plVar4[4];
        lVar1 = plVar4[5];
        *(int *)(this + 0x28) = (int)plVar4[3];
        *(undefined4 *)(this + 0x2c) = uVar2;
        *(long *)(this + 0xc) = lVar7;
        *(long *)(this + 0x14) = lVar1;
      }
      else {
        pcVar8 = *(code **)(*plVar4 + 0x38);
        *(long **)(this + 0x30) = plVar4;
        plVar4 = (long *)(*pcVar8)();
        if (plVar4 != (long *)0x0) {
          uVar3 = (**(code **)(*plVar4 + 0x68))(plVar4,param_1,param_2,param_3);
          return uVar3;
        }
      }
      return 1;
    }
    auVar10 = (**(code **)(*plVar9 + 0x58))(plVar9);
    *(undefined1 (*) [16])param_2 = auVar10;
    pcVar5 = "Invalid lhs expression after \'...\' in destructuring expression.";
  }
  else {
    *(undefined4 *)(this + 0x40) = 5;
    lVar7 = (**(code **)(*plVar9 + 0x18))(plVar9);
    if (lVar7 == 0) {
      plVar4 = (long *)(**(code **)(*plVar9 + 0x30))(plVar9);
    }
    else {
      if (*(int *)(lVar7 + 0x18) != 3) {
        uVar6 = *(undefined8 *)(lVar7 + 0x30);
        *(undefined8 *)param_2 = *(undefined8 *)(lVar7 + 0x28);
        *(undefined8 *)(param_2 + 8) = uVar6;
        pcVar5 = "Invalid assignment operation in destructuring expression";
        goto LAB_001c84fc;
      }
      plVar4 = (long *)(**(code **)(**(long **)(lVar7 + 0x10) + 0x30))();
      *(undefined8 *)(this + 0x38) = *(undefined8 *)(lVar7 + 0x20);
    }
    if (plVar4 != (long *)0x0) goto LAB_001c8600;
    auVar10 = (**(code **)(*plVar9 + 0x58))(plVar9);
    *(undefined1 (*) [16])param_2 = auVar10;
    pcVar5 = "Destructuring target is not a left hand side expression.";
  }
LAB_001c84fc:
  FUN_001cbf34(&local_8,pcVar5,0xffffffff);
  uVar6 = *(undefined8 *)param_3;
  *(undefined8 *)param_3 = local_8;
  local_8 = uVar6;
  FUN_001be5ec(&local_8);
  return 0;
}

