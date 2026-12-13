// 功能：功能未能确认；可见对 reparseAsFormalParameterList 的调用。
// rea decompile_all
// name: QQmlJS::AST::ExpressionNode::reparseAsFormalParameterList
// address: 0x1ca6bc
// body: available
// range: 0x1ca6bc-0x1ca8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::AST::ExpressionNode::reparseAsFormalParameterList(QQmlJS::MemoryPool*) */

undefined8 * __thiscall
QQmlJS::AST::ExpressionNode::reparseAsFormalParameterList(ExpressionNode *this,MemoryPool *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined8 *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(int *)(this + 8) == 0x15) {
    lVar5 = reparseAsFormalParameterList(*(ExpressionNode **)(this + 0x10),param_1);
    if (lVar5 == 0) {
      return (undefined8 *)0x0;
    }
    this = *(ExpressionNode **)(this + 0x18);
    if (this != (ExpressionNode *)0x0) goto LAB_001ca774;
    uVar12 = 0;
  }
  else {
    lVar5 = 0;
LAB_001ca774:
    if (*(int *)(this + 8) == 4) {
      if (*(int *)(this + 0x18) != 3) {
        return (undefined8 *)0x0;
      }
      uVar12 = *(undefined8 *)(this + 0x20);
      if (*(ExpressionNode **)(this + 0x10) == (ExpressionNode *)0x0) {
        this = (ExpressionNode *)0x0;
        goto LAB_001ca718;
      }
      this = *(ExpressionNode **)(this + 0x10);
    }
    else {
      uVar12 = 0;
    }
    if (*(int *)(this + 8) == 0x23) {
      puVar8 = (undefined8 *)FUN_001cc040(param_1,0x50);
      uVar11 = *(undefined8 *)(this + 0x10);
      *(undefined8 *)((long)puVar8 + 0xc) = 0;
      *(undefined8 *)((long)puVar8 + 0x14) = 0;
      *puVar8 = &PTR_LAB_003eca98;
      puVar8[4] = uVar11;
      uVar1 = *(undefined4 *)(this + 0x18);
      uVar2 = *(undefined4 *)(this + 0x1c);
      *(undefined4 *)(puVar8 + 8) = 5;
      *(undefined4 *)((long)puVar8 + 0x44) = 0;
      *(undefined4 *)(puVar8 + 5) = uVar1;
      *(undefined4 *)((long)puVar8 + 0x2c) = uVar2;
      uVar11 = *(undefined8 *)(this + 0x20);
      uVar3 = *(undefined8 *)(this + 0x28);
      *(undefined4 *)(puVar8 + 1) = 0x5d;
      puVar8[6] = 0;
      puVar8[7] = uVar12;
      *(undefined1 *)(puVar8 + 9) = 0;
      *(undefined8 *)((long)puVar8 + 0xc) = uVar11;
      *(undefined8 *)((long)puVar8 + 0x14) = uVar3;
      goto LAB_001ca804;
    }
  }
LAB_001ca718:
  plVar6 = (long *)(**(code **)(*(long *)this + 0x38))(this);
  if (plVar6 != (long *)0x0) {
    local_18 = &QArrayData::shared_null;
    local_10 = 0;
    uStack_8 = 0;
    cVar4 = (**(code **)(*plVar6 + 0x68))(plVar6,param_1,&local_10,&local_18);
    if (cVar4 != '\0') {
      puVar8 = (undefined8 *)FUN_001cc040(param_1,0x50);
      puVar8[4] = 0;
      puVar8[5] = 0;
      *puVar8 = &PTR_LAB_003eca98;
      *(undefined4 *)(puVar8 + 8) = 5;
      puVar8[1] = 0x5d;
      puVar8[6] = plVar6;
      puVar8[7] = uVar12;
      lVar9 = *plVar6;
      puVar8[2] = 0;
      *(undefined4 *)(puVar8 + 3) = 0;
      pcVar10 = *(code **)(lVar9 + 0x58);
      *(undefined4 *)((long)puVar8 + 0x44) = 0;
      *(undefined1 *)(puVar8 + 9) = 0;
      auVar13 = (*pcVar10)(plVar6);
      *(undefined1 (*) [16])((long)puVar8 + 0xc) = auVar13;
      FUN_001be5ec(&local_18);
LAB_001ca804:
      puVar7 = (undefined8 *)FUN_001cc040(param_1,0x20);
      puVar7[2] = puVar8;
      *puVar7 = &PTR_LAB_003ebb20;
      *(undefined4 *)(puVar7 + 1) = 0x1d;
      if (lVar5 == 0) {
        puVar7[3] = puVar7;
        return puVar7;
      }
      puVar7[3] = *(undefined8 *)(lVar5 + 0x18);
      *(undefined8 **)(lVar5 + 0x18) = puVar7;
      return puVar7;
    }
    FUN_001be5ec(&local_18);
  }
  return (undefined8 *)0x0;
}

