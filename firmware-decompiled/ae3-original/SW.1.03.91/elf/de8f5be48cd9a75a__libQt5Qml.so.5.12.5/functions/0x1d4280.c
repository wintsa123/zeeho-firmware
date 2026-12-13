// 功能：功能未能确认；可见对 ExecutionEngine::newArrayObject、Object::arraySet 的调用。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::templateObjectAt
// address: 0x1d4280
// body: available
// range: 0x1d4280-0x1d4503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::templateObjectAt(int) const */

void __thiscall
QV4::CompiledData::CompilationUnit::templateObjectAt(CompilationUnit *this,int param_1)

{
  uint *puVar1;
  Object *pOVar2;
  char cVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  undefined8 uVar7;
  Object *this_00;
  ExecutionEngine *this_01;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  Object *pOVar11;
  Value *pVVar12;
  ulong uVar13;
  undefined *local_8;
  
  if (*(int *)(*(long *)(this + 0x70) + 4) == 0) {
    uVar8 = *(uint *)(*(long *)(this + 0x28) + 0x88);
    uVar6 = *(uint *)(*(long *)(this + 0x70) + 8) & 0x7fffffff;
    if ((int)uVar6 < (int)uVar8) {
      uVar7 = 8;
      uVar6 = uVar8;
    }
    else {
      uVar7 = 0;
    }
    FUN_001d6b68(this + 0x70,uVar8,uVar6,uVar7);
  }
  uVar13 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3;
  if (*(long *)(*(long *)(this + 0x70) + uVar13 + *(long *)(*(long *)(this + 0x70) + 0x10)) == 0) {
    this_01 = *(ExecutionEngine **)(this + 0x48);
    lVar9 = *(long *)(this + 0x28);
    uVar7 = *(undefined8 *)(this_01 + 8);
    uVar10 = (ulong)*(uint *)(lVar9 + (ulong)*(uint *)(lVar9 + 0x8c) + (long)param_1 * 4);
    puVar1 = (uint *)(lVar9 + uVar10);
    uVar4 = ExecutionEngine::newArrayObject(this_01,*(int *)(lVar9 + uVar10));
    this_00 = *(Object **)(this_01 + 8);
    *(Object **)(this_01 + 8) = this_00 + 8;
    *(undefined8 *)this_00 = uVar4;
    uVar4 = ExecutionEngine::newArrayObject
                      (*(ExecutionEngine **)(this + 0x48),*(int *)(lVar9 + uVar10));
    pOVar11 = *(Object **)(this_01 + 8);
    *(Object **)(this_01 + 8) = pOVar11 + 8;
    *(undefined8 *)pOVar11 = uVar4;
    pVVar12 = *(Value **)(this_01 + 8);
    *(Value **)(this_01 + 8) = pVVar12 + 8;
    *(undefined8 *)pVVar12 = 0;
    for (uVar8 = 0; uVar8 < *puVar1; uVar8 = uVar8 + 1) {
      *(undefined8 *)pVVar12 = *(undefined8 *)(*(long *)this + (ulong)puVar1[(ulong)uVar8 + 1] * 8);
      Object::arraySet(this_00,uVar8,pVVar12);
      *(undefined8 *)pVVar12 =
           *(undefined8 *)(*(long *)this + (ulong)puVar1[(ulong)(uVar8 + *puVar1) + 1] * 8);
      Object::arraySet(pOVar11,uVar8,pVVar12);
    }
    lVar9 = *(long *)(*(long *)(this + 0x48) + 0x408);
    cVar3 = FUN_001c05cc(pOVar11);
    pOVar2 = pOVar11;
    if (cVar3 == '\0') {
      pOVar2 = (Object *)0x0;
    }
    FUN_0023affc(lVar9 + 0x178,0,pOVar2,1);
    local_8 = &DAT_00383dd0;
    Object::defineReadonlyProperty(this_00,(QString *)&local_8,(Value *)pOVar11);
    FUN_001be5ec((QString *)&local_8);
    lVar9 = *(long *)(*(long *)(this + 0x48) + 0x408);
    cVar3 = FUN_001c05cc(this_00);
    pOVar11 = this_00;
    if (cVar3 == '\0') {
      pOVar11 = (Object *)0x0;
    }
    FUN_0023affc(lVar9 + 0x178,0,pOVar11,1);
    plVar5 = *(long **)this_00;
    if (((ulong)plVar5 >> 0x31 == 0) && (plVar5 != (long *)0x0)) {
      if (*(char *)(*(long *)(*plVar5 + 0x10) + 0xe) == '\0') {
        this_00 = (Object *)0x0;
      }
    }
    else {
      this_00 = (Object *)0x0;
    }
    cVar3 = FUN_001bd1f8(*(undefined8 *)(this + 0x70));
    if (cVar3 != '\0') {
      uVar8 = *(uint *)(*(long *)(this + 0x70) + 8);
      if ((uVar8 & 0x7fffffff) == 0) {
        uVar4 = QArrayData::allocate(8,8,0,2);
        *(undefined8 *)(this + 0x70) = uVar4;
      }
      else {
        FUN_001d6b68(this + 0x70,*(undefined4 *)(*(long *)(this + 0x70) + 4),uVar8 & 0x7fffffff,0);
      }
    }
    *(undefined8 *)(*(long *)(this + 0x70) + uVar13 + *(long *)(*(long *)(this + 0x70) + 0x10)) =
         *(undefined8 *)this_00;
    *(undefined8 *)(this_01 + 8) = uVar7;
  }
  return;
}

