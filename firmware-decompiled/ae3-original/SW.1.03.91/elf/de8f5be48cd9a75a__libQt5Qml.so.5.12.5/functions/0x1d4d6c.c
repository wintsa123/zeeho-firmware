// 功能：功能未能确认；可见对 QUrl::QUrl、ExecutionEngine::loadModule 的调用。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::getExportedNamesRecursively
// address: 0x1d4d6c
// body: available
// range: 0x1d4d6c-0x1d506f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::getExportedNamesRecursively(QStringList*,
   QVector<QV4::CompiledData::CompilationUnit const*>*, bool) const */

void __thiscall
QV4::CompiledData::CompilationUnit::getExportedNamesRecursively
          (CompilationUnit *this,QStringList *param_1,QVector *param_2,bool param_3)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  QUrl *pQVar10;
  CompilationUnit *local_28;
  undefined1 auStack_20 [8];
  CompilationUnit aCStack_18 [8];
  QStringList *local_10;
  undefined1 local_8;
  
  lVar4 = *(long *)param_2;
  lVar7 = *(long *)(lVar4 + 0x10);
  puVar5 = (undefined8 *)(lVar4 + lVar7);
  lVar6 = lVar7 + (long)*(int *)(lVar4 + 4) * 8;
  puVar1 = (undefined8 *)(lVar4 + lVar6);
  for (lVar6 = lVar6 - lVar7 >> 5; 0 < lVar6; lVar6 = lVar6 + -1) {
    if (this == (CompilationUnit *)*puVar5) goto LAB_001d4dd4;
    if (this == (CompilationUnit *)puVar5[1]) {
      puVar5 = puVar5 + 1;
      goto LAB_001d4dd4;
    }
    if (this == (CompilationUnit *)puVar5[2]) {
      puVar5 = puVar5 + 2;
      goto LAB_001d4dd4;
    }
    if (this == (CompilationUnit *)puVar5[3]) {
      puVar5 = puVar5 + 3;
      goto LAB_001d4dd4;
    }
    puVar5 = puVar5 + 4;
  }
  lVar6 = (long)puVar1 - (long)puVar5 >> 3;
  if (lVar6 == 2) {
LAB_001d4f10:
    if (this == (CompilationUnit *)*puVar5) goto LAB_001d4dd4;
    puVar5 = puVar5 + 1;
LAB_001d4e4c:
    if (this == (CompilationUnit *)*puVar5) goto LAB_001d4dd4;
  }
  else {
    if (lVar6 == 3) {
      if (this != (CompilationUnit *)*puVar5) {
        puVar5 = puVar5 + 1;
        goto LAB_001d4f10;
      }
    }
    else {
      if (lVar6 == 1) goto LAB_001d4e4c;
      puVar5 = puVar1;
    }
LAB_001d4dd4:
    if (puVar1 != puVar5) {
      return;
    }
  }
  uVar9 = *(uint *)(lVar4 + 8);
  uVar8 = *(int *)(lVar4 + 4) + 1;
  cVar3 = FUN_001bd1f8();
  uVar9 = uVar9 & 0x7fffffff;
  if (cVar3 == '\0') {
    if (uVar8 <= uVar9) goto LAB_001d4e80;
    lVar6 = 8;
  }
  else {
    lVar6 = (ulong)(uVar9 < uVar8) << 3;
  }
  iVar2 = *(int *)(*(long *)param_2 + 4);
  if (uVar9 < uVar8) {
    uVar8 = iVar2 + 1;
  }
  else {
    uVar8 = *(uint *)(*(long *)param_2 + 8) & 0x7fffffff;
  }
  FUN_001d7124(param_2,iVar2,uVar8,lVar6);
LAB_001d4e80:
  lVar4 = *(long *)param_2;
  iVar2 = *(int *)(lVar4 + 4);
  lVar6 = *(long *)(lVar4 + 0x10) + (long)iVar2 * 8;
  if (lVar4 + lVar6 != 0) {
    *(CompilationUnit **)(lVar4 + lVar6) = this;
  }
  *(int *)(lVar4 + 4) = iVar2 + 1;
  local_10 = param_1;
  local_8 = param_3;
  for (uVar8 = 0; lVar6 = *(long *)(this + 0x28), uVar8 < *(uint *)(lVar6 + 0xc0); uVar8 = uVar8 + 1
      ) {
    FUN_001d61bc(aCStack_18,this,
                 *(undefined4 *)(lVar6 + (ulong)*(uint *)(lVar6 + 0xc4) + (ulong)uVar8 * 0x14));
    FUN_001d3680(&local_10,aCStack_18);
    FUN_001be5ec(aCStack_18);
  }
  for (uVar8 = 0; lVar6 = *(long *)(this + 0x28), uVar8 < *(uint *)(lVar6 + 200); uVar8 = uVar8 + 1)
  {
    FUN_001d61bc(aCStack_18,this,
                 *(undefined4 *)(lVar6 + (ulong)*(uint *)(lVar6 + 0xcc) + (ulong)uVar8 * 0x14));
    FUN_001d3680(&local_10,aCStack_18);
    FUN_001be5ec(aCStack_18);
  }
  uVar8 = 0;
  while( true ) {
    lVar6 = *(long *)(this + 0x28);
    if (*(uint *)(lVar6 + 0xd0) <= uVar8) {
      return;
    }
    pQVar10 = *(QUrl **)(this + 0x48);
    FUN_001d61bc(auStack_20,this,
                 *(undefined4 *)(lVar6 + (ulong)*(uint *)(lVar6 + 0xd4) + (ulong)uVar8 * 0x14 + 4));
    QUrl::QUrl((QUrl *)aCStack_18,auStack_20,0);
    ExecutionEngine::loadModule(pQVar10,aCStack_18);
    QUrl::~QUrl((QUrl *)aCStack_18);
    FUN_001be5ec(auStack_20);
    if (local_28 == (CompilationUnit *)0x0) break;
    getExportedNamesRecursively(local_28,param_1,param_2,false);
    uVar8 = uVar8 + 1;
    FUN_001d757c(&local_28);
  }
  FUN_001d757c(&local_28);
  return;
}

