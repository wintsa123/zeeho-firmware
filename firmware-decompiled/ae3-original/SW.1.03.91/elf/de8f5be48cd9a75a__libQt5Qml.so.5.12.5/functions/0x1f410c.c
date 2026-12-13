// 功能：功能未能确认；可见对 QHashData::free_helper、QHashData::detach_helper 的调用。
// rea decompile_all
// name: QmlIR::IRBuilder::sanityCheckFunctionNames
// address: 0x1f410c
// body: available
// range: 0x1f410c-0x1f43cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::sanityCheckFunctionNames(QmlIR::Object*, QSet<QString> const&,
   QQmlJS::AST::SourceLocation*) */

void QmlIR::IRBuilder::sanityCheckFunctionNames
               (Object *param_1,QSet *param_2,SourceLocation *param_3)

{
  _func_void_Node_ptr_void_ptr *p_Var1;
  char cVar2;
  long *plVar3;
  _func_void_Node_ptr_void_ptr *p_Var4;
  long *plVar5;
  uint *puVar6;
  char *pcVar7;
  long lVar8;
  uint uVar9;
  long in_x3;
  undefined8 *in_x8;
  uint *puVar10;
  undefined2 local_18 [4];
  _func_void_Node_ptr_void_ptr *local_10;
  undefined1 auStack_8 [8];
  
  local_10 = (_func_void_Node_ptr_void_ptr *)&QHashData::shared_null;
  puVar10 = (uint *)**(undefined8 **)(param_2 + 0x78);
  do {
    p_Var1 = local_10;
    if (puVar10 == (uint *)0x0) {
      *in_x8 = &QArrayData::shared_null;
LAB_001f41c4:
      p_Var1 = local_10;
      cVar2 = FUN_001b88e8(local_10 + 0x10);
      if (cVar2 == '\0') {
        QHashData::free_helper((_func_void_Node_ptr *)p_Var1);
      }
      return;
    }
    puVar6 = puVar10 + 1;
    uVar9 = *puVar10;
    *(uint *)(in_x3 + 8) = uVar9 & 0xfffff;
    *(uint *)(in_x3 + 0xc) = uVar9 >> 0x14;
    if (*(int *)(local_10 + 0x20) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(local_10 + 0x24) ^ puVar10[1];
    }
    plVar3 = (long *)FUN_001f6e40(&local_10,puVar6,uVar9);
    if ((_func_void_Node_ptr_void_ptr *)*plVar3 != p_Var1) {
LAB_001f41ac:
      FUN_001f5cd8("Duplicate method name",0,0xffffffff);
      goto LAB_001f41c4;
    }
    cVar2 = FUN_001bd1f8(p_Var1 + 0x10);
    if (cVar2 != '\0') {
      p_Var4 = (_func_void_Node_ptr_void_ptr *)
               QHashData::detach_helper(p_Var1,(_func_void_Node_ptr *)&LAB_001f58b8,0x1f5888,0x10);
      cVar2 = FUN_001b88e8(p_Var1 + 0x10);
      if (cVar2 == '\0') {
        QHashData::free_helper((_func_void_Node_ptr *)p_Var1);
      }
      local_10 = p_Var4;
    }
    p_Var1 = local_10;
    uVar9 = *(uint *)(local_10 + 0x24) ^ puVar10[1];
    plVar3 = (long *)FUN_001f6e40(&local_10,puVar6,uVar9);
    if ((_func_void_Node_ptr_void_ptr *)*plVar3 == p_Var1) {
      if (*(int *)(p_Var1 + 0x20) <= *(int *)(p_Var1 + 0x14)) {
        QHashData::rehash((int)p_Var1);
        plVar3 = (long *)FUN_001f6e40(&local_10,puVar6,uVar9);
      }
      plVar5 = (long *)QHashData::allocateNode((int)p_Var1);
      if (plVar5 != (long *)0x0) {
        lVar8 = *plVar3;
        *(uint *)(plVar5 + 1) = uVar9;
        *plVar5 = lVar8;
        *(uint *)((long)plVar5 + 0xc) = puVar10[1];
      }
      *plVar3 = (long)plVar5;
      *(int *)(local_10 + 0x14) = *(int *)(local_10 + 0x14) + 1;
    }
    for (puVar6 = (uint *)**(undefined8 **)(param_2 + 0x68); puVar6 != (uint *)0x0;
        puVar6 = *(uint **)(puVar6 + 4)) {
      if (*puVar6 == puVar10[1]) goto LAB_001f41ac;
    }
    FUN_001d9af0(auStack_8,*(undefined8 *)(param_1 + 0x60));
    local_18[0] = FUN_001f59b4(auStack_8,0);
    cVar2 = FUN_001f58e0(local_18);
    if (cVar2 != '\0') {
      pcVar7 = "Method names cannot begin with an upper case letter";
LAB_001f4374:
      FUN_001f5cd8(pcVar7,0,0xffffffff);
      FUN_001be5ec(auStack_8);
      goto LAB_001f41c4;
    }
    cVar2 = FUN_001f6458(param_3,auStack_8);
    if (cVar2 != '\0') {
      pcVar7 = "Illegal method name";
      goto LAB_001f4374;
    }
    FUN_001be5ec(auStack_8);
    puVar10 = *(uint **)(puVar10 + 8);
  } while( true );
}

