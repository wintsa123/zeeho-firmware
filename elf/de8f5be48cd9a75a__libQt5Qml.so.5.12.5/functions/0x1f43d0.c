// 功能：功能未能确认；可见对 recordError、asString 的调用。
// rea decompile_all
// name: QmlIR::IRBuilder::defineQMLObject
// address: 0x1f43d0
// body: available
// range: 0x1f43d0-0x1f4583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::defineQMLObject(int*, QQmlJS::AST::UiQualifiedId*, QQmlJS::AST::SourceLocation
   const&, QQmlJS::AST::UiObjectInitializer*, QmlIR::Object*) */

bool __thiscall
QmlIR::IRBuilder::defineQMLObject
          (IRBuilder *this,int *param_1,UiQualifiedId *param_2,SourceLocation *param_3,
          UiObjectInitializer *param_4,Object *param_5)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  QString *pQVar4;
  Object *this_00;
  undefined8 uVar5;
  UiQualifiedId *extraout_x1;
  QSet *pQVar6;
  bool bVar7;
  UiQualifiedId *pUVar8;
  MemoryPool *pMVar9;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2 != (UiQualifiedId *)0x0) {
    for (pUVar8 = param_2; *(UiQualifiedId **)(pUVar8 + 0x10) != (UiQualifiedId *)0x0;
        pUVar8 = *(UiQualifiedId **)(pUVar8 + 0x10)) {
    }
    FUN_001f5a98(pUVar8 + 0x18);
    cVar2 = FUN_001f58e0();
    if (cVar2 == '\0') {
      pQVar4 = (QString *)&local_10;
      FUN_001f5cd8(pQVar4,"Expected type name",0,0xffffffff);
      recordError(this,(SourceLocation *)(pUVar8 + 0x28),pQVar4);
      bVar7 = false;
      goto LAB_001f4454;
    }
  }
  this_00 = QQmlJS::MemoryPool::New<QmlIR::Object>(*(MemoryPool **)(this + 0x50));
  FUN_001f68e4(this + 0x30);
  *param_1 = *(int *)(*(long *)(this + 0x30) + 4) + -1;
  uVar5 = *(undefined8 *)(this + 0x40);
  *(Object **)(this + 0x40) = this_00;
  pMVar9 = *(MemoryPool **)(this + 0x50);
  asString((IRBuilder *)param_2,extraout_x1);
  iVar3 = QV4::Compiler::StringTableGenerator::registerString
                    (*(StringTableGenerator **)(this + 0x60),(QString *)&local_10);
  Object::init(this_00,pMVar9,iVar3,0,param_3);
  FUN_001be5ec((QString *)&local_10);
  uVar1 = *(undefined8 *)(this + 0x48);
  *(Object **)(*(long *)(this + 0x40) + 0x20) = param_5;
  *(undefined8 *)(this + 0x48) = 0;
  accept(this,(Node *)param_4);
  pQVar6 = *(QSet **)(this + 0x40);
  *(undefined8 *)(this + 0x40) = uVar5;
  *(undefined8 *)(this + 0x48) = uVar1;
  if (*(int *)(*(long *)(this + 0x10) + 0xc) != *(int *)(*(long *)(this + 0x10) + 8)) {
    return false;
  }
  pQVar4 = (QString *)&local_18;
  local_10 = 0;
  uStack_8 = 0;
  sanityCheckFunctionNames((Object *)this,pQVar6,(SourceLocation *)(this + 0x18));
  bVar7 = *(int *)(local_18 + 4) == 0;
  if (!bVar7) {
    recordError(this,(SourceLocation *)&local_10,pQVar4);
  }
LAB_001f4454:
  FUN_001be5ec(pQVar4);
  return bVar7;
}

