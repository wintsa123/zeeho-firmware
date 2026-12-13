// 功能：功能未能确认；可见对 Reference::storeOnStack、statement 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::statementList
// address: 0x1e67bc
// body: available
// range: 0x1e67bc-0x1e696b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::statementList(QQmlJS::AST::StatementList*) */

void __thiscall QV4::Compiler::Codegen::statementList(Codegen *this,StatementList *param_1)

{
  uint uVar1;
  Codegen CVar2;
  Codegen CVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  Statement *pSVar7;
  StatementList *pSVar8;
  long *plVar9;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined1 auStack_18 [16];
  byte local_8;
  
  if (param_1 == (StatementList *)0x0) {
    return;
  }
  CVar2 = this[0x7a];
  for (lVar5 = *(long *)(this + 0x88); lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x10)) {
    if (*(int *)(lVar5 + 0x18) == 0) goto LAB_001e6948;
  }
  this[0x7a] = (Codegen)0x0;
  if (CVar2 == (Codegen)0x0) {
LAB_001e6948:
    plVar9 = (long *)0x0;
  }
  else {
    plVar9 = (long *)0x0;
    pSVar8 = param_1;
    do {
      plVar6 = *(long **)(pSVar8 + 0x10);
      uVar1 = *(uint *)(plVar6 + 1);
      if ((uVar1 == 6) || (uVar1 == 0xd)) break;
      if ((uVar1 & 0xfffffff7) == 0x46) {
        plVar9 = plVar6;
        break;
      }
      if (((uVar1 != 0x14) && (uVar1 != 0x57)) && (uVar1 != 0x1f)) {
        if (uVar1 == 5) {
          iVar4 = FUN_001e0124(plVar6[2]);
          if ((iVar4 != 0) && (plVar9 = plVar6, iVar4 == 1)) break;
        }
        else {
          plVar9 = plVar6;
        }
      }
      pSVar8 = *(StatementList **)(pSVar8 + 0x18);
    } while (pSVar8 != (StatementList *)0x0);
  }
  if (((this[0x7a] != (Codegen)0x0) && (plVar9 == (long *)0x0)) && (this[0x7b] == (Codegen)0x0)) {
    FUN_001ebe54(auStack_40,this,10);
    local_38 = 0;
    local_8 = local_8 | 2;
    Reference::storeOnStack((int)auStack_40);
    FUN_001be5ec(auStack_18);
  }
  CVar3 = this[0x7b];
  this[0x7b] = (Codegen)0x0;
  do {
    plVar6 = *(long **)(param_1 + 0x10);
    if (plVar6 == plVar9) {
      this[0x7a] = (Codegen)0x1;
    }
    pSVar7 = (Statement *)(**(code **)(*plVar6 + 0x20))();
    if (pSVar7 == (Statement *)0x0) {
      statement(this,*(ExpressionNode **)(param_1 + 0x10));
    }
    else {
      statement(this,pSVar7);
    }
    plVar6 = *(long **)(param_1 + 0x10);
    if (plVar6 == plVar9) {
      this[0x7a] = (Codegen)0x0;
    }
    uVar1 = *(uint *)(plVar6 + 1);
  } while (((uVar1 != 0x4e && (uVar1 & 0xffffffbf) != 6) && (uVar1 != 0xd)) &&
          (param_1 = *(StatementList **)(param_1 + 0x18), param_1 != (StatementList *)0x0));
  this[0x7a] = CVar2;
  this[0x7b] = CVar3;
  return;
}

